// ================== Libraries ==================
#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QPixmap>
#include <QTimer>
#include <QMessageBox>
#include <QGraphicsDropShadowEffect>
#include <QHeaderView>
#include <QFile>
#include <QTextStream>
#include <QFileDialog>
#include <QRegularExpressionValidator>

// ================== Constructor ==================
MainWindow::MainWindow(QWidget *parent)

    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    loadData();

    // 1. تعديل عرض التاريخ في المربعات اللي فوق (Check-in / Check-out)
    // السطرين دول هيخلوا اليوم يظهر الأول وبعده الشهر
    ui->checkInEdit->setDisplayFormat("dd/MM/yyyy");
    ui->checkOutEdit->setDisplayFormat("dd/MM/yyyy");

    // 2. تفعيل النتيجة (Calendar) عشان اليوزر يختار منها بسهولة (اختياري)
    ui->checkInEdit->setCalendarPopup(true);
    ui->checkOutEdit->setCalendarPopup(true);
    QRegularExpression rx("^01[0-9]{9}$");
    QValidator *validator = new QRegularExpressionValidator(rx, this);
    ui->phoneEdit->setValidator(validator);

    // Sync From Bottom -> Top
    connect(ui->checkInDate_2, &QDateEdit::dateChanged, this, [=]() {
        ui->checkInEdit->setDate(ui->checkInDate_2->date());
    });

    connect(ui->checkOutDate_2, &QDateEdit::dateChanged, this, [=]() {
        ui->checkOutEdit->setDate(ui->checkOutDate_2->date());
    });

    // مزامنة أولية
    ui->checkInEdit->setDate(ui->checkInDate_2->date());
    ui->checkOutEdit->setDate(ui->checkOutDate_2->date());

    // الفورمات
    ui->checkInDate_2->setDisplayFormat("dd MMM yyyy");
    ui->checkOutDate_2->setDisplayFormat("dd MMM yyyy");
    // ================== Smart Room Suggestion ==================
    connect(ui->suggestBtn, &QPushButton::clicked, this, [=]() {

        int budget = ui->budgetSpin->value();

        // نظهر الكارد
        ui->bestMatchFrame->show();

        // BEST MATCH
        ui->resultTitle->setText("✅ Best Match For You!");

        if(budget <= 1500) {

            ui->roomNameLabel->setText("🛏️ Standard Room");
            ui->roomDescLabel->setText("Budget friendly and simple stay");
            ui->priceLabel->setText("💲 Price: 1000 EGP / night");

        }
        else if(budget <= 4000) {

            ui->roomNameLabel->setText("🛏️ Deluxe Room");
            ui->roomDescLabel->setText("Perfect for couples with great view");
            ui->priceLabel->setText("💲 Price: 3000 EGP / night");

        }
        else {

            ui->roomNameLabel->setText("🛏️ Executive Suite");
            ui->roomDescLabel->setText("Luxury experience with premium service");
            ui->priceLabel->setText("💲 Price: 5000 EGP / night");
        }
    });
    connect(ui->daysSpin, QOverload<int>::of(&QSpinBox::valueChanged), this, [=](int days){

        if(days >= 5) {
            ui->longStayLabel->setText("🏨 Long Stay: 5+ nights → 10% OFF");
        } else {
            ui->longStayLabel->setText("");
        }
        ui->longStayLabel->setText("🏨 Long Stay: 5+ nights → 10% OFF");

    });
    QString selectedPayment = "Cash";

    connect(ui->cashBtn, &QPushButton::clicked, this, [=]() mutable {
        selectedPayment = "Cash";
        ui->paymentCombo->setCurrentText("Cash");
    });

    connect(ui->cardBtn, &QPushButton::clicked, this, [=]() mutable {
        selectedPayment = "Credit Card";
        ui->paymentCombo->setCurrentText("Credit Card");
    });


    // ================== Days Calculation ==================
    auto updateDays = [=]() {
        QDate in = ui->checkInEdit->date();
        QDate out = ui->checkOutEdit->date();

        int days = in.daysTo(out);
        if (days < 0) days = 0;

        ui->daysSpin->setValue(days);
    };

    // ربط الحساب
    connect(ui->checkInEdit, &QDateEdit::dateChanged, this, updateDays);
    connect(ui->checkOutEdit, &QDateEdit::dateChanged, this, updateDays);


    // ================== Date Validation ==================
    ui->checkOutEdit->setMinimumDate(ui->checkInEdit->date());

    connect(ui->checkInEdit, &QDateEdit::dateChanged, this, [=](QDate date) {
        ui->checkOutEdit->setMinimumDate(date);
    });


    // ================== Enable Button ==================
    auto checkInputs = [=]() {

        bool ok =
            !ui->nameEdit->text().trimmed().isEmpty() &&
            !ui->phoneEdit->text().trimmed().isEmpty() &&
            !ui->emailEdit->text().trimmed().isEmpty();

        ui->addCustomerBtn->setEnabled(ok);
    };

    // تشغيل أول مرة
    checkInputs();

    // ربط التحقق
    connect(ui->nameEdit, &QLineEdit::textChanged, this, checkInputs);
    connect(ui->phoneEdit, &QLineEdit::textChanged, this, checkInputs);
    connect(ui->emailEdit, &QLineEdit::textChanged, this, checkInputs);
    // ================== Login ==================
    connect(ui->loginBtn, &QPushButton::clicked, this, [=]() {

        QString user = ui->usernameEdit->text().trimmed();
        QString pass = ui->passwordEdit->text().trimmed();

        if(user == "admin" && pass == "1234")
        {
            ui->stackedWidget->setCurrentWidget(ui->page_3);
        }
        else {
            QMessageBox::warning(this, "Error", "Wrong login data!");
        }
    });

    // ================== Navigation ==================
    connect(ui->btnBack, &QPushButton::clicked, this, [=]() {
        ui->stackedWidget->setCurrentIndex(2);
    });

    connect(ui->btnGoToTable, &QPushButton::clicked, this, [=]() {
        ui->stackedWidget->setCurrentWidget(ui->page_2);
    });


    // ================== Table Style ==================
    ui->tableReservations->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableReservations->verticalHeader()->setDefaultSectionSize(40);
    ui->tableReservations->verticalHeader()->setVisible(false);
    ui->tableReservations->setAlternatingRowColors(true);
    ui->tableReservations->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->tableReservations->setEditTriggers(QAbstractItemView::NoEditTriggers);

    // ================== Table Columns ==================
    ui->tableReservations->setColumnCount(12);

    QStringList headers = {
        "ID",
        "Name",
        "Room Type",
        "Room Class",
        "Room No.",
        "Guests",
        "Days",
        "Check-in",
        "Check-out",
        "Payment",
        "Cost",
        "Status"
    };

    ui->tableReservations->setHorizontalHeaderLabels(headers);

    // ================== Splash ==================
    ui->stackedWidget->setCurrentIndex(0);
    ui->passwordEdit->setEchoMode(QLineEdit::Password);
    QAction *togglePassword = new QAction(this);
    togglePassword->setIcon(QIcon("eye.png")); // الصورة
    ui->passwordEdit->addAction(togglePassword, QLineEdit::TrailingPosition);
    connect(togglePassword, &QAction::triggered, this, [=]() {

        if(ui->passwordEdit->echoMode() == QLineEdit::Password) {
            ui->passwordEdit->setEchoMode(QLineEdit::Normal);
        } else {
            ui->passwordEdit->setEchoMode(QLineEdit::Password);
        }

    });
    connect(togglePassword, &QAction::triggered, this, [=]() {

        if(ui->passwordEdit->echoMode() == QLineEdit::Password) {
            ui->passwordEdit->setEchoMode(QLineEdit::Normal);
        } else {
            ui->passwordEdit->setEchoMode(QLineEdit::Password);
        }

    });


    // ================== Background ==================
    QPixmap bg("WhatsApp Image 2026-05-04 at 10.07.08 PM.jpeg");
    ui->bgLabel->setPixmap(bg);
    ui->bgLabel->setScaledContents(true);

    // ================== Combos ==================
    ui->roomTypeCombo->addItems({"Single", "Double", "Suite"});
    ui->roomClassCombo->addItems({"Standard", "Deluxe", "VIP"});
    ui->paymentCombo->addItems({"Cash", "Credit Card"});

    ui->guestsSpin->setMinimum(1);
    ui->daysSpin->setMinimum(1);

    // ================== Progress ==================
    ui->progressBar->setValue(0);

    QTimer *timer = new QTimer(this);

    connect(timer, &QTimer::timeout, this, [=]() {

        int value = ui->progressBar->value();
        value++;

        ui->progressBar->setValue(value);

        if(value >= 100) {
            timer->stop();
            ui->stackedWidget->setCurrentIndex(1);

            QGraphicsDropShadowEffect *shadow = new QGraphicsDropShadowEffect(this);
            shadow->setBlurRadius(25);
            shadow->setOffset(0, 0);
            shadow->setColor(QColor(0, 0, 0, 180));

            ui->loginFrame->setGraphicsEffect(shadow);
        }

    });

    timer->start(30);

    // ================== Add Reservation (Both Buttons) ==================
    auto addReservationFunc = [=]() {

        QString name = ui->nameEdit->text();
        QString phone = ui->phoneEdit->text();
        QString email = ui->emailEdit->text();
        QString status = ui->statusCombo->currentText();

        if(name.isEmpty() || phone.isEmpty() || email.isEmpty())
        {
            showCustomMessage("Input Required", "Please, Enter Data First.");
            return;
        }

        QString checkIn = ui->checkInEdit->date().toString("dd/MM/yyyy");
        QString checkOut = ui->checkOutEdit->date().toString("dd/MM/yyyy");

        QString payment = ui->paymentCombo->currentText();

        int id = manager.reservations.size() + 1;
        int roomNumber = manager.reservations.size() + 100;

        QString type = ui->roomTypeCombo->currentText();
        QString roomClass = ui->roomClassCombo->currentText();

        double price = 1000;
        if(type == "Double") price = 3000;
        else if(type == "Suite") price = 5000;
        Room room(roomNumber, type, roomClass, price);

        Reservation r(id, name, room,
                      ui->guestsSpin->value(),
                      ui->daysSpin->value(),
                      checkIn, checkOut, payment, status);

        manager.addReservation(r);
        manager.saveToFile();

        updateTable();
        updateSummary();

        showCustomMessage("Hotel System", "Reservation Added Successfully 🎉");

        ui->stackedWidget->setCurrentIndex(2);
    };



    // 🔗 ربط الزرارين بنفس الفنكشن
    connect(ui->addReservationBtn, &QPushButton::clicked, this, addReservationFunc);
    connect(ui->addCustomerBtn, &QPushButton::clicked, this, addReservationFunc);
    // ================== Cancel Booking ==================
    connect(ui->cancelBtn, &QPushButton::clicked, this, [=]() {

        ui->nameEdit->clear();
        ui->phoneEdit->clear();
        ui->emailEdit->clear();

        ui->guestsSpin->setValue(1);
        ui->daysSpin->setValue(1);

        showCustomMessage("Cancelled", "Booking cleared ❌");

    });

    // ================== Delete ==================
    connect(ui->btnDelete, &QPushButton::clicked, this, [=]() {

        // 1. تحديد السطر اللي اليوزر اختاره في الجدول
        int row = ui->tableReservations->currentRow();

        if(row >= 0) {
            // 2. مسح الحجز من الـ Vector اللي جوه الـ manager
            manager.deleteReservation(row);

            // ✨ التعديل الجديد: حفظ التغييرات في الملف فوراً بعد المسح
            // عشان لما نقفل ونفتح نلاقي السطر اتمسح فعلاً
            manager.saveToFile();

            // 3. تحديث شكل الجدول والبيانات اللي ظاهرة لليوزر
            updateTable();
            updateSummary();

            showCustomMessage("System Update", "The selected reservation has been deleted. 🗑️✅");

        } else {
            // لو اليوزر داس حذف من غير ما يختار سطر
            showCustomMessage("Warning", "Please select a reservation from the table first! ⚠️");
        }
    });

    // ================== Save ==================
    connect(ui->btnSave, &QPushButton::clicked, this, [=]() {
        showCustomMessage("Success", "All your data has been saved successfully! 💾✨");
    });

    // ================== Export CSV ==================
    connect(ui->btnExport, &QPushButton::clicked, this, [=]() {

        QString fileName = QFileDialog::getSaveFileName(this,
                                                        "Export CSV", "", "CSV Files (*.csv)");

        if(fileName.isEmpty()) return;

        QFile file(fileName);

        if(!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
            QMessageBox::warning(this, "Error", "Cannot save file!");
            return;
        }

        QTextStream out(&file);

        for(int j = 0; j < ui->tableReservations->columnCount(); j++)
        {
            out << ui->tableReservations->horizontalHeaderItem(j)->text();
            if(j != ui->tableReservations->columnCount()-1)
                out << ",";
        }
        out << "\n";

        for(int i = 0; i < ui->tableReservations->rowCount(); i++)
        {
            for(int j = 0; j < ui->tableReservations->columnCount(); j++)
            {
                QTableWidgetItem *item = ui->tableReservations->item(i,j);

                if(item)
                    out << item->text();

                if(j != ui->tableReservations->columnCount()-1)
                    out << ",";
            }
            out << "\n";
        }

        file.close();

        QMessageBox::information(this, "Done", "Exported successfully!");
    });

    // ================== Available Rooms ==================
    connect(ui->btnShowRooms, &QPushButton::clicked, this, [=]() {

        int maxRooms = 50;
        int booked = manager.reservations.size();
        int available = maxRooms - booked;

        showCustomMessage("Hotel Status", "Currently, Available Rooms = " + QString::number(available));
    });

    // ================== Cost ==================
    connect(ui->calcCostBtn, &QPushButton::clicked, this, [=]() {

        int days = ui->daysSpin->value();
        double price = 1000;

        QString type = ui->roomTypeCombo->currentText();

        if(type == "Double") price = 3000;
        else if(type == "Suite") price = 5000;

        double total = price * days;

        showCustomMessage("Payment Details", "The total cost for your stay is: \n\n " + QString::number(total) + " EGP");
    });
 }

// ================== Dummy Data ==================
 void MainWindow::loadDummyData()
 {
     manager.addReservation(Reservation(1,"Ahmed",Room(101,"Single","Standard",100),2,3,"01/05/2026","04/05/2026","Cash","Confirmed"));

     manager.addReservation(Reservation(2,"Sara",Room(102,"Double","Deluxe",150),2,2,"05/05/2026","07/05/2026","Credit Card","Pending"));

     manager.addReservation(Reservation(3,"John",Room(103,"Suite","VIP",250),4,5,"10/05/2026","15/05/2026","Cash","Checked-in"));

     manager.addReservation(Reservation(4,"Mona",Room(104,"Single","Standard",100),1,1,"12/05/2026","13/05/2026","Cash","Confirmed"));

     manager.addReservation(Reservation(5,"Ali",Room(105,"Double","Deluxe",150),2,4,"15/05/2026","19/05/2026","Credit Card","Cancelled"));

     manager.addReservation(Reservation(6,"Omar",Room(106,"Suite","VIP",250),3,2,"20/05/2026","22/05/2026","Cash","Confirmed"));

     manager.addReservation(Reservation(7,"Laila",Room(107,"Single","Standard",100),1,2,"22/05/2026","24/05/2026","Cash","Pending"));

     manager.addReservation(Reservation(8,"Hassan",Room(108,"Double","Deluxe",150),2,3,"25/05/2026","28/05/2026","Credit Card","Checked-in"));

     manager.addReservation(Reservation(9,"Nour",Room(109,"Suite","VIP",250),5,6,"01/06/2026","07/06/2026","Cash","Confirmed"));

     manager.addReservation(Reservation(10,"Khaled",Room(110,"Single","Standard",100),1,1,"10/06/2026","11/06/2026","Cash","Cancelled"));
 }

// ================== Update Table ==================
void MainWindow::updateTable()
{
    ui->tableReservations->clearContents();
    ui->tableReservations->setRowCount(manager.reservations.size());

    for(int i = 0; i < manager.reservations.size(); i++)
    {
        auto r = manager.reservations[i];

        ui->tableReservations->setItem(i,0,new QTableWidgetItem(QString::number(i+1))); // ID
        ui->tableReservations->setItem(i,1,new QTableWidgetItem(r.getName()));
        ui->tableReservations->setItem(i,2,new QTableWidgetItem(r.getRoomType()));
        ui->tableReservations->setItem(i,3,new QTableWidgetItem(r.getRoomClass()));
        ui->tableReservations->setItem(i,4,new QTableWidgetItem(QString::number(100+i))); // Room No
        ui->tableReservations->setItem(i,5,new QTableWidgetItem(QString::number(r.getGuests())));
        ui->tableReservations->setItem(i,6,new QTableWidgetItem(QString::number(r.getDays())));
        ui->tableReservations->setItem(i,7,new QTableWidgetItem(r.getCheckIn()));
        ui->tableReservations->setItem(i,8,new QTableWidgetItem(r.getCheckOut()));
        ui->tableReservations->setItem(i,9,new QTableWidgetItem(r.getPaymentMethod()));

        // 💰 حساب السعر
        double pricePerNight = 0;

        // سعر حسب نوع الغرفة
        if (r.getRoomType() == "Single") pricePerNight = 1000;
        else if (r.getRoomType() == "Double") pricePerNight = 3000;
        else if (r.getRoomType() == "Suite") pricePerNight = 5000;

        // زيادة حسب الكلاس
        if (r.getRoomClass() == "VIP") pricePerNight += 500;
        else if (r.getRoomClass() == "Deluxe") pricePerNight += 250;

        // حساب التكلفة النهائية
        double finalCost = pricePerNight * r.getDays();

        // عرضها في الجدول
        ui->tableReservations->setItem(i, 10,
                                       new QTableWidgetItem(QString::number(finalCost)));
        // ⭐⭐ STATUS الجديد (شيك زي الصورة)
        QString status = r.getStatus();
        ui->tableReservations->setCellWidget(i, 11, createStatusWidget(status));

        ui->tableReservations->setCellWidget(i, 11, createStatusWidget(status));
    }
}
// ================== Load Data Logic ==================
// الدالة دي هي اللي بتربط الـ Manager بالـ UI أول ما البرنامج يفتح


//         ================================  الاساس بتاع تعديل الكومنات  ==============================
// دالة موحدة لعرض الرسايل بشكل شيك
void MainWindow::showCustomMessage(QString title, QString message) {
    QMessageBox msgBox(this);
    msgBox.setWindowTitle(title);
    msgBox.setText(message);


    // التنسيق اللي بيخليها صفحة صغيرة من روح البروجكت
    msgBox.setStyleSheet(
        "QMessageBox { background-color: #1a1a1a; border: 2px solid #d4af37; border-radius: 12px; min-width: 300px; }"
        "QLabel { color: #f0f0f0; font-size: 15px; font-weight: bold; padding: 20px; }"
        "QPushButton { background-color: #d4af37; color: #1a1a1a; border-radius: 6px; padding: 8px 25px; font-weight: bold; margin-bottom: 10px; }"
        "QPushButton:hover { background-color: #bfa030; }"
        );

    msgBox.exec();
}
QWidget* MainWindow::createStatusWidget(QString status)
{
    QLabel *label = new QLabel(status);
    label->setAlignment(Qt::AlignCenter);
    return label;
}

// ================== Update Summary ==================
void MainWindow::updateSummary()
{
    int total = manager.reservations.size();
    ui->label_total->setText(QString::number(total));

    int maxRooms = 50;
    int available = maxRooms - total;
    ui->label_available->setText(QString::number(available));

    ui->label_today->setText(QString::number(total));
}
void MainWindow::loadData() {

    manager.loadFromFile();

    if (manager.reservations.empty()) {
        loadDummyData();
        manager.saveToFile();
    }

    updateTable();
    updateSummary();
}
MainWindow::~MainWindow()
{
    delete ui;
}