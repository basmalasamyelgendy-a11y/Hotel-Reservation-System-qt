/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QLabel *bgLabel;
    QProgressBar *progressBar;
    QWidget *page_login;
    QFrame *loginFrame;
    QLabel *label;
    QLineEdit *usernameEdit;
    QLineEdit *passwordEdit;
    QPushButton *loginBtn;
    QLabel *label_2;
    QLabel *logoLabel;
    QLabel *label_41;
    QLabel *label_14;
    QWidget *page_3;
    QFrame *customerCard;
    QLineEdit *nameEdit;
    QLineEdit *phoneEdit;
    QLineEdit *emailEdit;
    QPushButton *addCustomerBtn;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_42;
    QLabel *label_37;
    QFrame *reservationFrame;
    QLabel *label_7;
    QLabel *label_8;
    QLabel *checkInEdit_2;
    QLabel *checkOutEdit_2;
    QLabel *label_11;
    QLabel *label_12;
    QLabel *label_13;
    QPushButton *cancelBtn;
    QComboBox *roomTypeCombo;
    QComboBox *roomClassCombo;
    QSpinBox *guestsSpin;
    QSpinBox *daysSpin;
    QDateEdit *checkInEdit;
    QDateEdit *checkOutEdit;
    QComboBox *paymentCombo;
    QFrame *frame;
    QLabel *label_38;
    QLabel *label_10;
    QComboBox *statusCombo;
    QPushButton *addReservationBtn;
    QFrame *paymentCombo_2;
    QLabel *label_34;
    QPushButton *calcCostBtn;
    QDateEdit *checkOutDate_2;
    QDateEdit *checkInDate_2;
    QLabel *checkInLabel;
    QLabel *checkOutLabel;
    QPushButton *cashBtn;
    QPushButton *cardBtn;
    QLabel *datesHeaderLabel;
    QFrame *summaryContainer;
    QFrame *cardTotal;
    QLabel *iconTotal;
    QLabel *label_total;
    QLabel *descTotal;
    QLabel *label_6;
    QFrame *cardCheckins;
    QLabel *iconCheckins;
    QLabel *label_today;
    QLabel *sescCheckins;
    QFrame *cardAvailable;
    QLabel *iconAvailable;
    QLabel *label_available;
    QLabel *descAvilable;
    QPushButton *btnGoToTable;
    QFrame *smartFrame;
    QLabel *smartTitle;
    QLabel *label_9;
    QSpinBox *budgetSpin;
    QPushButton *suggestBtn;
    QFrame *bestMatchFrame;
    QLabel *resultTitle;
    QLabel *roomNameLabel;
    QLabel *roomDescLabel;
    QLabel *priceLabel;
    QLabel *label_36;
    QLabel *label_43;
    QLabel *label_44;
    QLabel *longStayLabel;
    QWidget *page_2;
    QTableWidget *tableReservations;
    QPushButton *btnDelete;
    QPushButton *btnSave;
    QPushButton *btnExport;
    QPushButton *btnShowRooms;
    QPushButton *btnBack;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1533, 950);
        MainWindow->setStyleSheet(QString::fromUtf8("#cancelBtn { /* \330\252\330\243\331\203\330\257\331\212 \330\245\331\206 \330\247\331\204\331\200 objectName \330\250\330\252\330\247\330\271 \330\247\331\204\330\262\330\261\330\247\330\261 \331\207\331\210 cancelBtn\330\214 \330\243\331\210 \330\255\330\267\331\212\331\207 \331\205\331\206 \330\272\331\212\330\261 # */\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 #e65c5c, stop:1 #c9302c);\n"
"    color: #ffffff;\n"
"    border-radius: 6px;\n"
"    padding: 10px;\n"
"    font-weight: bold;\n"
"    font-size: 13px;\n"
"    border: 1px solid #a82723;\n"
"}\n"
"\n"
"#cancelBtn:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 #ea7878, stop:1 #ad2825);\n"
"}\n"
"\n"
"#cancelBtn:pressed {\n"
"    background: #8f1e1b;\n"
"}\n"
"\n"
"QPushButton {\n"
"    background-color: #0f172a;   /* \330\257\330\247\330\261\331\203 */\n"
"    color: #d4af37;              /* \330\260\331\207\330\250\331\212 */\n"
"    border-radius: 12px;\n"
"    padding: 8px 18px;\n"
"    font-weig"
                        "ht: 600;\n"
"    border: 2px solid #d4af37;\n"
"}\n"
"\n"
"/* Hover */\n"
"QPushButton:hover {\n"
"    background-color: #d4af37;\n"
"    color: #0f172a;\n"
"}\n"
"\n"
"/* Click */\n"
"QPushButton:pressed {\n"
"    background-color: #b8962e;\n"
"}\n"
"\n"
"/* Disabled */\n"
"QPushButton:disabled {\n"
"    background-color: #e5e5e5;\n"
"    color: #999;\n"
"    border: 2px solid #ccc;\n"
"}\n"
"QPushButton {\n"
"    background-color: #1f2937;   /* \330\257\330\247\330\261\331\203 */\n"
"    color: #d4af37;              /* \330\257\331\207\330\250\331\212 */\n"
"    border-radius: 12px;\n"
"    padding: 8px 20px;\n"
"    font-weight: 600;\n"
"    border: 2px solid #d4af37;\n"
"}\n"
"\n"
"/* Hover */\n"
"QPushButton:hover {\n"
"    background-color: #d4af37;\n"
"    color: #1f2937;\n"
"}\n"
"\n"
"/* Click */\n"
"QPushButton:pressed {\n"
"    background-color: #b8962e;\n"
"}\n"
"\n"
"/* Disabled */\n"
"QPushButton:disabled {\n"
"    background-color: #e5e5e5;\n"
"    color: #999;\n"
"    border: 2px solid #ccc;\n"
""
                        "}\n"
"QPushButton#btnDelete {\n"
"    border: 2px solid #e74c3c; /* \330\250\330\263 \330\247\331\204\330\245\330\267\330\247\330\261 \330\243\330\255\331\205\330\261 \330\256\331\201\331\212\331\201 */\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        centralwidget->setStyleSheet(QString::fromUtf8("background-color: #F4EFE6;"));
        horizontalLayout = new QHBoxLayout(centralwidget);
        horizontalLayout->setObjectName("horizontalLayout");
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setMinimumSize(QSize(170, 0));
        QFont font;
        font.setFamilies({QString::fromUtf8("Times New Roman")});
        font.setPointSize(11);
        font.setBold(false);
        stackedWidget->setFont(font);
        stackedWidget->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #c8a261; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\260\331\207\330\250\331\212 */\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"    background: transparent;\n"
"    padding: 6px;\n"
"}\n"
"color: #d4af37;\n"
"font-size: 25px;\n"
"font-weight: 600;\n"
"font-family: \"Times New Roman\";\n"
"\n"
"QFrame#smartFrame QLabel {\n"
"    color: #2c3e50;   /* \331\203\330\255\331\204\331\212 \330\264\331\212\331\203 */\n"
"    font-size: 14px;\n"
"}"));
        page = new QWidget();
        page->setObjectName("page");
        bgLabel = new QLabel(page);
        bgLabel->setObjectName("bgLabel");
        bgLabel->setGeometry(QRect(-20, -50, 1591, 951));
        bgLabel->setScaledContents(true);
        progressBar = new QProgressBar(page);
        progressBar->setObjectName("progressBar");
        progressBar->setGeometry(QRect(30, 740, 1421, 23));
        progressBar->setStyleSheet(QString::fromUtf8("QProgressBar {\n"
"    border: none;\n"
"    background-color: #1E2A38;\n"
"    height: 12px;\n"
"    border-radius: 6px;\n"
"}\n"
"\n"
"QProgressBar::chunk {\n"
"    background-color: #C8A96A;\n"
"    border-radius: 6px;\n"
"}\n"
"\n"
"QProgressBar {\n"
"    border: 2px solid #d4af37;   /* \330\257\331\207\330\250\331\212 */\n"
"    border-radius: 10px;\n"
"    background-color: #111827;   /* \330\243\330\263\331\210\330\257 \330\272\330\247\331\205\331\202 */\n"
"    text-align: center;\n"
"    color: white;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QProgressBar::chunk {\n"
"    background-color: #d4af37;   /* \330\247\331\204\330\254\330\262\330\241 \330\247\331\204\331\205\330\252\330\255\330\261\331\203 \330\257\331\207\330\250\331\212 */\n"
"    border-radius: 8px;\n"
"}"));
        progressBar->setValue(0);
        progressBar->setTextVisible(true);
        stackedWidget->addWidget(page);
        page_login = new QWidget();
        page_login->setObjectName("page_login");
        page_login->setStyleSheet(QString::fromUtf8("background-color: #F4EFE6;"));
        loginFrame = new QFrame(page_login);
        loginFrame->setObjectName("loginFrame");
        loginFrame->setGeometry(QRect(370, 190, 521, 471));
        loginFrame->setStyleSheet(QString::fromUtf8("QFrame {\n"
"    background-color:#121212;\n"
"    border-radius: 20px;\n"
"    border: 2px solid #C8A96A;\n"
"}\n"
"\n"
"\n"
"\n"
"/* \330\247\331\204\330\245\330\267\330\247\330\261 \330\247\331\204\330\256\330\247\330\261\330\254\331\212 - \331\204\331\210\331\206 \330\261\331\205\330\247\330\257\331\212 \331\201\330\247\330\252\330\255 \330\243\331\210 \330\243\330\250\331\212\330\266 \330\243\331\206\331\212\331\202 */\n"
"\n"
"#loginTitleLabel {\n"
"    color: #2c2c2c;\n"
"    font-size: 18px;\n"
"    font-weight: bold;\n"
"    padding-bottom: 8px;\n"
"}\n"
"\n"
"/* \330\245\331\204\330\272\330\247\330\241 \330\247\331\204\330\256\330\267 \330\247\331\204\330\260\331\207\330\250\331\212 \330\252\331\205\330\247\331\205\330\247\331\213 */\n"
"#line {\n"
"    background-color: transparent;\n"
"    max-height: 0px;\n"
"}\n"
""));
        loginFrame->setFrameShape(QFrame::Shape::StyledPanel);
        loginFrame->setFrameShadow(QFrame::Shadow::Raised);
        label = new QLabel(loginFrame);
        label->setObjectName("label");
        label->setGeometry(QRect(180, 30, 101, 41));
        label->setStyleSheet(QString::fromUtf8("#loginTitleLabel {\n"
"    color: #1a1f26;\n"
"    font-size: 22px;\n"
"    font-weight: bold;\n"
"    padding-bottom: 8px;\n"
"    border-bottom: 2px solid #b58d3e; /* \330\256\330\267 \330\260\331\207\330\250\331\212 \330\243\331\206\331\212\331\202 \330\252\330\255\330\252 \330\247\331\204\330\271\331\206\331\210\330\247\331\206 */\n"
"}\n"
""));
        usernameEdit = new QLineEdit(loginFrame);
        usernameEdit->setObjectName("usernameEdit");
        usernameEdit->setGeometry(QRect(40, 123, 451, 51));
        usernameEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    /* \331\204\331\210\331\206 \330\247\331\204\330\256\331\204\331\201\331\212\330\251 \330\250\331\212\330\254 \331\201\330\247\330\252\330\255 \331\210\331\207\330\247\330\257\331\212 */\n"
"    background-color: #F5F5DC; \n"
"    \n"
"    /* \331\204\331\210\331\206 \330\247\331\204\330\256\330\267 (\330\261\331\205\330\247\330\257\331\212 \330\272\330\247\331\205\331\202 \330\243\331\210 \330\250\331\206\331\212 \331\205\330\255\330\261\331\210\331\202 \331\212\331\204\331\212\331\202 \331\205\330\271 \330\247\331\204\330\250\331\212\330\254) */\n"
"    color: #4A4A4A; \n"
"    \n"
"    /* \330\245\330\267\330\247\330\261 \330\260\331\207\330\250\331\212 \330\250\330\263\331\212\330\267 \330\271\330\264\330\247\331\206 \331\212\331\205\330\247\330\264\331\212 \331\204\331\210\330\254\331\210 \330\247\331\204\331\201\331\206\330\257\331\202 */\n"
"    border: 1px solid #D4AF37; \n"
"    border-radius: 10px;\n"
"\n"
"    /* \331\207\331\206\330\247 \330\250\331\206\330\252\330\255\331\203\331"
                        "\205 \331\201\331\212 \330\247\331\204\331\201\330\247\330\265\331\204: \330\256\331\204\331\212\331\207 5px \330\271\330\264\330\247\331\206 \330\247\331\204\331\206\330\265 \331\212\330\250\330\257\330\243 \331\205\331\206 \330\247\331\204\330\243\331\210\331\204 \330\252\331\202\330\261\331\212\330\250\330\247\331\213 */\n"
"    padding-left: 5px; \n"
"    \n"
"    font-size: 14px;\n"
"    font-family: \"Segoe UI\";\n"
"}\n"
"\n"
"\n"
""));
        passwordEdit = new QLineEdit(loginFrame);
        passwordEdit->setObjectName("passwordEdit");
        passwordEdit->setGeometry(QRect(40, 220, 451, 51));
        passwordEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    /* \331\204\331\210\331\206 \330\247\331\204\330\256\331\204\331\201\331\212\330\251 \330\250\331\212\330\254 \331\201\330\247\330\252\330\255 \331\210\331\207\330\247\330\257\331\212 */\n"
"    background-color: #F5F5DC; \n"
"    \n"
"    /* \331\204\331\210\331\206 \330\247\331\204\330\256\330\267 (\330\261\331\205\330\247\330\257\331\212 \330\272\330\247\331\205\331\202 \330\243\331\210 \330\250\331\206\331\212 \331\205\330\255\330\261\331\210\331\202 \331\212\331\204\331\212\331\202 \331\205\330\271 \330\247\331\204\330\250\331\212\330\254) */\n"
"    color: #4A4A4A; \n"
"    \n"
"    /* \330\245\330\267\330\247\330\261 \330\260\331\207\330\250\331\212 \330\250\330\263\331\212\330\267 \330\271\330\264\330\247\331\206 \331\212\331\205\330\247\330\264\331\212 \331\204\331\210\330\254\331\210 \330\247\331\204\331\201\331\206\330\257\331\202 */\n"
"    border: 1px solid #D4AF37; \n"
"    border-radius: 10px;\n"
"\n"
"    /* \331\207\331\206\330\247 \330\250\331\206\330\252\330\255\331\203\331"
                        "\205 \331\201\331\212 \330\247\331\204\331\201\330\247\330\265\331\204: \330\256\331\204\331\212\331\207 5px \330\271\330\264\330\247\331\206 \330\247\331\204\331\206\330\265 \331\212\330\250\330\257\330\243 \331\205\331\206 \330\247\331\204\330\243\331\210\331\204 \330\252\331\202\330\261\331\212\330\250\330\247\331\213 */\n"
"    padding-left: 5px; \n"
"    \n"
"    font-size: 14px;\n"
"    font-family: \"Segoe UI\";\n"
"}\n"
"\n"
"\n"
"\n"
"\n"
"\n"
"/* \331\204\331\210\331\206 \330\247\331\204\331\206\330\265 \330\247\331\204\330\252\331\210\330\266\331\212\330\255\331\212 (Placeholder) */\n"
""));
        loginBtn = new QPushButton(loginFrame);
        loginBtn->setObjectName("loginBtn");
        loginBtn->setGeometry(QRect(210, 360, 90, 51));
        loginBtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #C8A96A;\n"
"    color: black;\n"
"    border-radius: 18px;\n"
"    padding: 10px;\n"
"    font-size: 16px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #E0C184;\n"
"}\n"
"\n"
"\n"
"\n"
""));
        label_2 = new QLabel(page_login);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(530, 40, 91, 41));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Times New Roman")});
        font1.setBold(true);
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("\n"
"\n"
"font-size: 22px;\n"
"font-weight: bold;\n"
"color: #0F1C2E;"));
        logoLabel = new QLabel(page_login);
        logoLabel->setObjectName("logoLabel");
        logoLabel->setGeometry(QRect(410, 30, 181, 101));
        logoLabel->setStyleSheet(QString::fromUtf8("#logoLabel {\n"
"    color: #f1d27d; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\260\331\207\330\250\331\212 */\n"
"    font-size: 32px; /* \330\252\331\203\330\250\331\212\330\261 \330\247\331\204\330\255\330\254\331\205 \331\204\331\212\331\203\331\210\331\206 \331\210\330\247\330\266\330\255\330\247\331\213 \331\210\330\250\330\247\330\261\330\262\330\247\331\213 */\n"
"    background: transparent;\n"
"    border: none;\n"
"    qproperty-alignment: 'AlignHCenter | AlignVCenter'; /* \330\252\331\210\330\263\331\212\330\267 \330\247\331\204\330\261\331\205\330\262 \330\252\331\205\330\247\331\205\330\247\331\213 */\n"
"}"));
        label_41 = new QLabel(page_login);
        label_41->setObjectName("label_41");
        label_41->setGeometry(QRect(540, 80, 231, 51));
        label_41->setFont(font1);
        label_41->setStyleSheet(QString::fromUtf8("font-size: 22px;\n"
"font-weight: bold;\n"
"color: #0F1C2E;"));
        label_14 = new QLabel(page_login);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(580, 120, 281, 41));
        stackedWidget->addWidget(page_login);
        page_3 = new QWidget();
        page_3->setObjectName("page_3");
        page_3->setStyleSheet(QString::fromUtf8("\n"
"\n"
"QGroupBox {\n"
"    background-color: #f8f5f0;\n"
"    border-radius: 15px;\n"
"    border: 1px solid #ddd;\n"
"    margin-top: 15px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \330\271\331\206\331\210\330\247\331\206 \330\247\331\204\330\263\331\212\331\203\330\264\331\206 */\n"
"QLabel#titleLabel {\n"
"    font-size: 16px;\n"
"    font-weight: bold;\n"
"    color: #1e2a38;\n"
"}\n"
"\n"
"/* \330\247\331\204\330\243\331\212\331\202\331\210\331\206\330\251 */\n"
"QLabel#customerIcon {\n"
"    min-width: 24px;\n"
"    min-height: 24px;\n"
"}\n"
"\n"
"/* \330\247\331\204\331\200 Labels */\n"
"QLabel {\n"
"    color: #333;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \330\247\331\204\331\200 Inputs */\n"
"QLineEdit {\n"
"    color: black;\n"
"    background-color: white;\n"
"    padding: 8px;\n"
"    border: 1px solid #ccc;\n"
"    border-radius: 8px;\n"
"}\n"
"\n"
"/* placeholder */\n"
"QLineEdit::placeholder {\n"
"    color: #888;\n"
"}\n"
"\n"
"/* \330\247\331\204\330\262\330\261\330\247\330\261 */"
                        "\n"
"QPushButton {\n"
"    background-color: #d4af37;\n"
"    color: black;\n"
"    border-radius: 10px;\n"
"    padding: 10px;\n"
"    font-weight: bold;\n"
"    min-width: 150px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #c49b2e;\n"
"}"));
        customerCard = new QFrame(page_3);
        customerCard->setObjectName("customerCard");
        customerCard->setGeometry(QRect(20, 0, 391, 391));
        customerCard->setMinimumSize(QSize(170, 0));
        customerCard->setStyleSheet(QString::fromUtf8("QFrame#customerCard {\n"
"    background-color: #f8f5ef;\n"
"    border: 1.5px solid #be995d;\n"
"    border-radius: 20px;\n"
"    padding: 12px;\n"
"}"));
        nameEdit = new QLineEdit(customerCard);
        nameEdit->setObjectName("nameEdit");
        nameEdit->setGeometry(QRect(20, 100, 331, 28));
        nameEdit->setMinimumSize(QSize(170, 0));
        nameEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background-color: #ffffff;\n"
"    border: 1px solid #d1d5db;\n"
"    border-radius: 8px;\n"
"    padding: 6px;\n"
"    color: #111827;\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 1px solid #d4af37;\n"
"}\n"
"\n"
""));
        phoneEdit = new QLineEdit(customerCard);
        phoneEdit->setObjectName("phoneEdit");
        phoneEdit->setGeometry(QRect(20, 180, 331, 28));
        phoneEdit->setMinimumSize(QSize(170, 0));
        phoneEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background-color: #ffffff;\n"
"    border: 1px solid #d1d5db;\n"
"    border-radius: 8px;\n"
"    padding: 6px;\n"
"    color: #111827;\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 1px solid #d4af37;\n"
"}"));
        phoneEdit->setMaxLength(11);
        emailEdit = new QLineEdit(customerCard);
        emailEdit->setObjectName("emailEdit");
        emailEdit->setGeometry(QRect(20, 260, 331, 28));
        emailEdit->setMinimumSize(QSize(170, 0));
        emailEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background-color: #ffffff;\n"
"    border: 1px solid #d1d5db;\n"
"    border-radius: 8px;\n"
"    padding: 6px;\n"
"    color: #111827;\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 1px solid #d4af37;\n"
"}\n"
""));
        addCustomerBtn = new QPushButton(customerCard);
        addCustomerBtn->setObjectName("addCustomerBtn");
        addCustomerBtn->setGeometry(QRect(60, 330, 241, 41));
        addCustomerBtn->setMinimumSize(QSize(170, 0));
        addCustomerBtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(\n"
"        x1:0, y1:0, x2:1, y2:1,\n"
"        stop:0 #facc15,\n"
"        stop:1 #d4af37\n"
"    );\n"
"    border-radius: 10px;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"    color: black;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: #fbbf24;\n"
"}\n"
"\n"
""));
        label_3 = new QLabel(customerCard);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(20, 70, 175, 31));
        label_3->setMinimumSize(QSize(170, 0));
        label_3->setStyleSheet(QString::fromUtf8("\n"
"\n"
"color: #1e293b;\n"
"font-size: 13px;"));
        label_4 = new QLabel(customerCard);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(20, 150, 175, 31));
        label_4->setMinimumSize(QSize(170, 0));
        label_4->setStyleSheet(QString::fromUtf8("color: #1e293b;\n"
"font-size: 13px;"));
        label_5 = new QLabel(customerCard);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(20, 230, 175, 31));
        label_5->setMinimumSize(QSize(170, 0));
        label_5->setStyleSheet(QString::fromUtf8("color: #1e293b;\n"
"font-size: 13px;\n"
"\n"
""));
        label_42 = new QLabel(customerCard);
        label_42->setObjectName("label_42");
        label_42->setGeometry(QRect(100, 260, 111, 31));
        label_37 = new QLabel(customerCard);
        label_37->setObjectName("label_37");
        label_37->setGeometry(QRect(0, 0, 391, 41));
        label_37->setFont(font1);
        label_37->setStyleSheet(QString::fromUtf8("#label_37 {\n"
"    background-color: #111;\n"
"    color: #f5c542;\n"
"    font-weight: bold;\n"
"    padding: 10px;\n"
"    border-top-left-radius: 12px;\n"
"    border-top-right-radius: 12px;\n"
"}\n"
"QLabel {\n"
"    color: #c8a261; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\260\331\207\330\250\331\212 */\n"
"    font-weight: bold;\n"
"    font-size: 16px;\n"
"    background: transparent;\n"
"    padding: 6px;\n"
"}\n"
""));
        reservationFrame = new QFrame(page_3);
        reservationFrame->setObjectName("reservationFrame");
        reservationFrame->setGeometry(QRect(440, 0, 491, 561));
        reservationFrame->setMinimumSize(QSize(170, 0));
        QFont font2;
        font2.setPointSize(8);
        font2.setBold(true);
        reservationFrame->setFont(font2);
        reservationFrame->setStyleSheet(QString::fromUtf8("QFrame#reservationFrame {\n"
"    background-color: #f8f5ef;\n"
"    border: 1.5px solid #be995d;\n"
"    border-radius: 20px;\n"
"    padding: 12px;\n"
"}"));
        label_7 = new QLabel(reservationFrame);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(10, 90, 170, 31));
        label_7->setMinimumSize(QSize(170, 0));
        label_7->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #000000; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\243\330\263\331\210\330\257 \330\247\331\204\330\265\330\261\331\212\330\255 */\n"
"    font-weight: bold; /* \330\271\330\264\330\247\331\206 \331\212\331\203\331\210\331\206 \331\210\330\247\330\266\330\255 \331\210\331\205\331\202\330\261\331\210\330\241 */\n"
"    font-size: 13px;\n"
"    background: transparent;\n"
"}"));
        label_8 = new QLabel(reservationFrame);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(10, 150, 170, 31));
        label_8->setMinimumSize(QSize(170, 0));
        label_8->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #000000; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\243\330\263\331\210\330\257 \330\247\331\204\330\265\330\261\331\212\330\255 */\n"
"    font-weight: bold; /* \330\271\330\264\330\247\331\206 \331\212\331\203\331\210\331\206 \331\210\330\247\330\266\330\255 \331\210\331\205\331\202\330\261\331\210\330\241 */\n"
"    font-size: 13px;\n"
"    background: transparent;\n"
"}"));
        checkInEdit_2 = new QLabel(reservationFrame);
        checkInEdit_2->setObjectName("checkInEdit_2");
        checkInEdit_2->setGeometry(QRect(10, 200, 175, 31));
        checkInEdit_2->setMinimumSize(QSize(170, 0));
        checkInEdit_2->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #000000; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\243\330\263\331\210\330\257 \330\247\331\204\330\265\330\261\331\212\330\255 */\n"
"    font-weight: bold; /* \330\271\330\264\330\247\331\206 \331\212\331\203\331\210\331\206 \331\210\330\247\330\266\330\255 \331\210\331\205\331\202\330\261\331\210\330\241 */\n"
"    font-size: 13px;\n"
"    background: transparent;\n"
"}"));
        checkOutEdit_2 = new QLabel(reservationFrame);
        checkOutEdit_2->setObjectName("checkOutEdit_2");
        checkOutEdit_2->setGeometry(QRect(10, 250, 175, 31));
        checkOutEdit_2->setMinimumSize(QSize(170, 0));
        checkOutEdit_2->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #000000; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\243\330\263\331\210\330\257 \330\247\331\204\330\265\330\261\331\212\330\255 */\n"
"    font-weight: bold; /* \330\271\330\264\330\247\331\206 \331\212\331\203\331\210\331\206 \331\210\330\247\330\266\330\255 \331\210\331\205\331\202\330\261\331\210\330\241 */\n"
"    font-size: 13px;\n"
"    background: transparent;\n"
"}"));
        label_11 = new QLabel(reservationFrame);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(10, 310, 175, 31));
        label_11->setMinimumSize(QSize(170, 0));
        label_11->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #000000; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\243\330\263\331\210\330\257 \330\247\331\204\330\265\330\261\331\212\330\255 */\n"
"    font-weight: bold; /* \330\271\330\264\330\247\331\206 \331\212\331\203\331\210\331\206 \331\210\330\247\330\266\330\255 \331\210\331\205\331\202\330\261\331\210\330\241 */\n"
"    font-size: 13px;\n"
"    background: transparent;\n"
"}"));
        label_12 = new QLabel(reservationFrame);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(10, 360, 175, 31));
        label_12->setMinimumSize(QSize(170, 0));
        label_12->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #000000; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\243\330\263\331\210\330\257 \330\247\331\204\330\265\330\261\331\212\330\255 */\n"
"    font-weight: bold; /* \330\271\330\264\330\247\331\206 \331\212\331\203\331\210\331\206 \331\210\330\247\330\266\330\255 \331\210\331\205\331\202\330\261\331\210\330\241 */\n"
"    font-size: 13px;\n"
"    background: transparent;\n"
"}"));
        label_13 = new QLabel(reservationFrame);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(10, 410, 175, 31));
        label_13->setMinimumSize(QSize(170, 0));
        label_13->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #000000; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\243\330\263\331\210\330\257 \330\247\331\204\330\265\330\261\331\212\330\255 */\n"
"    font-weight: bold; /* \330\271\330\264\330\247\331\206 \331\212\331\203\331\210\331\206 \331\210\330\247\330\266\330\255 \331\210\331\205\331\202\330\261\331\210\330\241 */\n"
"    font-size: 13px;\n"
"    background: transparent;\n"
"}"));
        cancelBtn = new QPushButton(reservationFrame);
        cancelBtn->setObjectName("cancelBtn");
        cancelBtn->setGeometry(QRect(250, 510, 211, 41));
        cancelBtn->setMinimumSize(QSize(184, 0));
        cancelBtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: transparent;\n"
"    border: 1px solid #c8a261; /* \330\247\331\204\330\245\330\267\330\247\330\261 \330\247\331\204\330\260\331\207\330\250\331\212 \330\247\331\204\331\201\330\247\330\256\330\261 */\n"
"    border-radius: 6px;\n"
"    color: #c8a261; /* \331\204\331\210\331\206 \330\247\331\204\331\206\330\265 \330\247\331\204\330\260\331\207\330\250\331\212 */\n"
"    font-weight: bold;\n"
"    padding: 8px 16px;\n"
"    font-size: 13px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: rgba(200, 162, 97, 0.1); /* \330\252\331\201\330\252\331\212\330\255 \330\250\330\263\331\212\330\267 \330\271\331\206\330\257 \331\205\330\261\331\210\330\261 \330\247\331\204\331\205\330\247\331\210\330\263 */\n"
"    border: 1px solid #d9b876;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: rgba(200, 162, 97, 0.2);\n"
"}"));
        roomTypeCombo = new QComboBox(reservationFrame);
        roomTypeCombo->setObjectName("roomTypeCombo");
        roomTypeCombo->setGeometry(QRect(180, 80, 281, 39));
        roomTypeCombo->setMinimumSize(QSize(170, 0));
        roomTypeCombo->setStyleSheet(QString::fromUtf8("QLineEdit, QComboBox, QDateEdit, QSpinBox {\n"
"    color: #000000;                /* \331\204\331\210\331\206 \330\247\331\204\331\203\330\252\330\247\330\250\330\251 \330\243\330\263\331\210\330\257 */\n"
"    background-color: #f9f6f1;     /* \330\256\331\204\331\201\331\212\330\251 \331\201\330\247\330\252\330\255\330\251 */\n"
"    border: 1px solid #dcd3c5;\n"
"    border-radius: 6px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    color: #000000;\n"
"    background-color: #ffffff;\n"
"}"));
        roomClassCombo = new QComboBox(reservationFrame);
        roomClassCombo->setObjectName("roomClassCombo");
        roomClassCombo->setGeometry(QRect(180, 140, 281, 39));
        roomClassCombo->setMinimumSize(QSize(170, 0));
        roomClassCombo->setStyleSheet(QString::fromUtf8("QLineEdit, QComboBox, QDateEdit, QSpinBox {\n"
"    color: #000000;                /* \331\204\331\210\331\206 \330\247\331\204\331\203\330\252\330\247\330\250\330\251 \330\243\330\263\331\210\330\257 */\n"
"    background-color: #f9f6f1;     /* \330\256\331\204\331\201\331\212\330\251 \331\201\330\247\330\252\330\255\330\251 */\n"
"    border: 1px solid #dcd3c5;\n"
"    border-radius: 6px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    color: #000000;\n"
"    background-color: #ffffff;\n"
"}"));
        guestsSpin = new QSpinBox(reservationFrame);
        guestsSpin->setObjectName("guestsSpin");
        guestsSpin->setGeometry(QRect(180, 300, 175, 39));
        guestsSpin->setMinimumSize(QSize(170, 0));
        guestsSpin->setStyleSheet(QString::fromUtf8("QLineEdit, QComboBox, QDateEdit, QSpinBox {\n"
"    color: #000000;                /* \331\204\331\210\331\206 \330\247\331\204\331\203\330\252\330\247\330\250\330\251 \330\243\330\263\331\210\330\257 */\n"
"    background-color: #f9f6f1;     /* \330\256\331\204\331\201\331\212\330\251 \331\201\330\247\330\252\330\255\330\251 */\n"
"    border: 1px solid #dcd3c5;\n"
"    border-radius: 6px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    color: #000000;\n"
"    background-color: #ffffff;\n"
"}"));
        daysSpin = new QSpinBox(reservationFrame);
        daysSpin->setObjectName("daysSpin");
        daysSpin->setGeometry(QRect(180, 350, 175, 39));
        daysSpin->setMinimumSize(QSize(170, 0));
        daysSpin->setStyleSheet(QString::fromUtf8("QLineEdit, QComboBox, QDateEdit, QSpinBox {\n"
"    color: #000000;                /* \331\204\331\210\331\206 \330\247\331\204\331\203\330\252\330\247\330\250\330\251 \330\243\330\263\331\210\330\257 */\n"
"    background-color: #f9f6f1;     /* \330\256\331\204\331\201\331\212\330\251 \331\201\330\247\330\252\330\255\330\251 */\n"
"    border: 1px solid #dcd3c5;\n"
"    border-radius: 6px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    color: #000000;\n"
"    background-color: #ffffff;\n"
"}"));
        checkInEdit = new QDateEdit(reservationFrame);
        checkInEdit->setObjectName("checkInEdit");
        checkInEdit->setGeometry(QRect(180, 200, 281, 39));
        checkInEdit->setMinimumSize(QSize(170, 0));
        checkInEdit->setStyleSheet(QString::fromUtf8("QLineEdit, QComboBox, QDateEdit, QSpinBox {\n"
"    color: #000000;                /* \331\204\331\210\331\206 \330\247\331\204\331\203\330\252\330\247\330\250\330\251 \330\243\330\263\331\210\330\257 */\n"
"    background-color: #f9f6f1;     /* \330\256\331\204\331\201\331\212\330\251 \331\201\330\247\330\252\330\255\330\251 */\n"
"    border: 1px solid #dcd3c5;\n"
"    border-radius: 6px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    color: #000000;\n"
"    background-color: #ffffff;\n"
"}"));
        checkInEdit->setDateTime(QDateTime(QDate(2026, 1, 5), QTime(12, 0, 0)));
        checkInEdit->setCalendarPopup(false);
        checkOutEdit = new QDateEdit(reservationFrame);
        checkOutEdit->setObjectName("checkOutEdit");
        checkOutEdit->setGeometry(QRect(180, 250, 281, 39));
        checkOutEdit->setMinimumSize(QSize(170, 0));
        checkOutEdit->setStyleSheet(QString::fromUtf8("QLineEdit, QComboBox, QDateEdit, QSpinBox {\n"
"    color: #000000;                /* \331\204\331\210\331\206 \330\247\331\204\331\203\330\252\330\247\330\250\330\251 \330\243\330\263\331\210\330\257 */\n"
"    background-color: #f9f6f1;     /* \330\256\331\204\331\201\331\212\330\251 \331\201\330\247\330\252\330\255\330\251 */\n"
"    border: 1px solid #dcd3c5;\n"
"    border-radius: 6px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    color: #000000;\n"
"    background-color: #ffffff;\n"
"}"));
        checkOutEdit->setDateTime(QDateTime(QDate(2026, 1, 6), QTime(12, 0, 0)));
        paymentCombo = new QComboBox(reservationFrame);
        paymentCombo->setObjectName("paymentCombo");
        paymentCombo->setGeometry(QRect(180, 400, 281, 39));
        paymentCombo->setMinimumSize(QSize(170, 0));
        paymentCombo->setStyleSheet(QString::fromUtf8("QLineEdit, QComboBox, QDateEdit, QSpinBox {\n"
"    color: #000000;                /* \331\204\331\210\331\206 \330\247\331\204\331\203\330\252\330\247\330\250\330\251 \330\243\330\263\331\210\330\257 */\n"
"    background-color: #f9f6f1;     /* \330\256\331\204\331\201\331\212\330\251 \331\201\330\247\330\252\330\255\330\251 */\n"
"    border: 1px solid #dcd3c5;\n"
"    border-radius: 6px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    color: #000000;\n"
"    background-color: #ffffff;\n"
"}"));
        frame = new QFrame(reservationFrame);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(0, 0, 491, 41));
        frame->setStyleSheet(QString::fromUtf8("QFrame#frame {\n"
"    background-color: #111111;\n"
"    border-top-left-radius: 15px;\n"
"    border-top-right-radius: 15px;\n"
"}\n"
""));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        label_38 = new QLabel(frame);
        label_38->setObjectName("label_38");
        label_38->setGeometry(QRect(10, -10, 471, 61));
        label_38->setFont(font1);
        label_38->setStyleSheet(QString::fromUtf8("\n"
"#label_38 {\n"
"    background-color: #111;\n"
"    color: #f5c542;\n"
"    font-weight: bold;\n"
"    padding: 10px;\n"
"    border-top-left-radius: 12px;\n"
"    border-top-right-radius: 12px;\n"
"}\n"
"QLabel {\n"
"    color: #c8a261; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\260\331\207\330\250\331\212 */\n"
"    font-weight: bold;\n"
"    font-size: 16px;\n"
"    background: transparent;\n"
"    padding: 6px;\n"
"}"));
        label_10 = new QLabel(reservationFrame);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(10, 460, 111, 41));
        statusCombo = new QComboBox(reservationFrame);
        statusCombo->addItem(QString());
        statusCombo->addItem(QString());
        statusCombo->addItem(QString());
        statusCombo->addItem(QString());
        statusCombo->setObjectName("statusCombo");
        statusCombo->setGeometry(QRect(180, 450, 281, 41));
        statusCombo->setStyleSheet(QString::fromUtf8("QLineEdit, QComboBox, QDateEdit, QSpinBox {\n"
"    color: #000000;                /* \331\204\331\210\331\206 \330\247\331\204\331\203\330\252\330\247\330\250\330\251 \330\243\330\263\331\210\330\257 */\n"
"    background-color: #f9f6f1;     /* \330\256\331\204\331\201\331\212\330\251 \331\201\330\247\330\252\330\255\330\251 */\n"
"    border: 1px solid #dcd3c5;\n"
"    border-radius: 6px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    color: #000000;\n"
"    background-color: #ffffff;\n"
"}"));
        addReservationBtn = new QPushButton(reservationFrame);
        addReservationBtn->setObjectName("addReservationBtn");
        addReservationBtn->setGeometry(QRect(20, 510, 211, 41));
        addReservationBtn->setMinimumSize(QSize(170, 0));
        addReservationBtn->setStyleSheet(QString::fromUtf8("background-color: #111;\n"
"color: #f5c542;\n"
"border-radius: 10px;\n"
"padding: 8px; \n"
"\n"
"QPushButton {\n"
"    background-color: #0d1117; /* \330\256\331\204\331\201\331\212\330\251 \330\257\330\247\331\203\331\206\330\251 \330\254\330\257\330\247\331\213 / \330\263\331\210\330\257\330\247\330\241 */\n"
"    border: 1px solid #c8a261; /* \330\245\330\267\330\247\330\261 \330\260\331\207\330\250\331\212 \330\261\331\202\331\212\331\202 */\n"
"    border-radius: 6px;\n"
"    color: #c8a261; /* \331\204\331\210\331\206 \330\247\331\204\331\206\330\265 \330\247\331\204\330\260\331\207\330\250\331\212 */\n"
"    font-weight: bold;\n"
"    padding: 8px 16px;\n"
"    font-size: 13px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: rgba(200, 162, 97, 0.15); /* \330\245\330\266\330\247\330\241\330\251 \330\260\331\207\330\250\331\212\330\251 \330\256\331\201\331\212\331\201\330\251 \330\271\331\206\330\257 \331\205\330\261\331\210\330\261 \330\247\331\204\331\205\330\247\331\210\330\263 */\n"
"    "
                        "border: 1px solid #d9b876;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: rgba(200, 162, 97, 0.25);\n"
"}"));
        paymentCombo_2 = new QFrame(page_3);
        paymentCombo_2->setObjectName("paymentCombo_2");
        paymentCombo_2->setGeometry(QRect(20, 400, 391, 361));
        paymentCombo_2->setMinimumSize(QSize(170, 0));
        paymentCombo_2->setStyleSheet(QString::fromUtf8("QFrame#paymentCombo_2 {\n"
"    background-color: #f8f5ef;\n"
"    border: 1.5px solid #be995d;\n"
"    border-radius: 20px;\n"
"    padding: 12px;\n"
"}"));
        paymentCombo_2->setFrameShape(QFrame::Shape::StyledPanel);
        paymentCombo_2->setFrameShadow(QFrame::Shadow::Raised);
        label_34 = new QLabel(paymentCombo_2);
        label_34->setObjectName("label_34");
        label_34->setGeometry(QRect(0, 140, 175, 31));
        label_34->setMinimumSize(QSize(170, 0));
        calcCostBtn = new QPushButton(paymentCombo_2);
        calcCostBtn->setObjectName("calcCostBtn");
        calcCostBtn->setGeometry(QRect(50, 260, 251, 51));
        calcCostBtn->setMinimumSize(QSize(174, 0));
        calcCostBtn->setStyleSheet(QString::fromUtf8("background-color: #0f172a;\n"
"color: #d4af37;\n"
"border-radius: 14px;\n"
"padding: 10px;\n"
"font-weight: bold;\n"
"\n"
"\n"
"\n"
"\n"
"\n"
"QPushButton {\n"
"    background: qlineargradient(\n"
"        x1:0, y1:0, x2:1, y2:1,\n"
"        stop:0 #facc15,\n"
"        stop:1 #d4af37\n"
"    );\n"
"    border-radius: 10px;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"    color: black;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background: #fbbf24;\n"
"}\n"
"\n"
""));
        checkOutDate_2 = new QDateEdit(paymentCombo_2);
        checkOutDate_2->setObjectName("checkOutDate_2");
        checkOutDate_2->setGeometry(QRect(120, 90, 191, 29));
        checkOutDate_2->setStyleSheet(QString::fromUtf8("\n"
"\n"
"QDateEdit {\n"
"    background-color: white;\n"
"    color: #2c3e50;   /* \360\237\221\210 \331\212\330\256\331\204\331\212 \330\247\331\204\330\243\330\261\331\202\330\247\331\205 \331\210\330\247\330\266\330\255\330\251 */\n"
"    border: 1px solid #be995d;\n"
"    border-radius: 8px;\n"
"    padding: 4px;\n"
"}\n"
"\n"
"/* \330\247\331\204\331\203\330\247\331\204\331\212\331\206\330\257\330\261 \330\247\331\204\331\204\331\212 \330\250\331\212\331\201\330\252\330\255 */\n"
"QDateEdit QCalendarWidget QWidget {\n"
"    background-color: white;\n"
"    color: #2c3e50;\n"
"}\n"
"\n"
"/* \330\247\331\204\330\243\330\261\331\202\330\247\331\205 \330\254\331\210\331\207 \330\247\331\204\331\203\330\247\331\204\331\212\331\206\330\257\330\261 */\n"
"QDateEdit QCalendarWidget QAbstractItemView {\n"
"    selection-background-color: #d4af37; /* \330\257\331\207\330\250\331\212 */\n"
"    selection-color: black;\n"
"    color: #2c3e50;   /* \360\237\221\210 \330\243\331\207\331\205 \330\263\330\267\330\261 */"
                        "\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \330\247\331\204\331\207\331\212\330\257\330\261 (\330\247\331\204\330\264\331\207\330\261 \331\210\330\247\331\204\330\263\331\207\331\205) */\n"
"QDateEdit QCalendarWidget QToolButton {\n"
"    color: #d4af37;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \330\247\331\204\330\250\330\247\330\261 \330\247\331\204\331\204\331\212 \331\201\331\210\331\202 */\n"
"QDateEdit QCalendarWidget QWidget#qt_calendar_navigationbar {\n"
"    background-color: #1f2937;\n"
"}"));
        checkOutDate_2->setDateTime(QDateTime(QDate(2026, 1, 6), QTime(20, 0, 0)));
        checkOutDate_2->setCalendarPopup(true);
        checkInDate_2 = new QDateEdit(paymentCombo_2);
        checkInDate_2->setObjectName("checkInDate_2");
        checkInDate_2->setGeometry(QRect(120, 50, 191, 29));
        checkInDate_2->setStyleSheet(QString::fromUtf8("QDateEdit {\n"
"    background-color: white;\n"
"    color: #2c3e50;   /* \360\237\221\210 \331\212\330\256\331\204\331\212 \330\247\331\204\330\243\330\261\331\202\330\247\331\205 \331\210\330\247\330\266\330\255\330\251 */\n"
"    border: 1px solid #be995d;\n"
"    border-radius: 8px;\n"
"    padding: 4px;\n"
"}\n"
"\n"
"/* \330\247\331\204\331\203\330\247\331\204\331\212\331\206\330\257\330\261 \330\247\331\204\331\204\331\212 \330\250\331\212\331\201\330\252\330\255 */\n"
"QDateEdit QCalendarWidget QWidget {\n"
"    background-color: white;\n"
"    color: #2c3e50;\n"
"}\n"
"\n"
"/* \330\247\331\204\330\243\330\261\331\202\330\247\331\205 \330\254\331\210\331\207 \330\247\331\204\331\203\330\247\331\204\331\212\331\206\330\257\330\261 */\n"
"QDateEdit QCalendarWidget QAbstractItemView {\n"
"    selection-background-color: #d4af37; /* \330\257\331\207\330\250\331\212 */\n"
"    selection-color: black;\n"
"    color: #2c3e50;   /* \360\237\221\210 \330\243\331\207\331\205 \330\263\330\267\330\261 */\n"
"    f"
                        "ont-weight: bold;\n"
"}\n"
"\n"
"/* \330\247\331\204\331\207\331\212\330\257\330\261 (\330\247\331\204\330\264\331\207\330\261 \331\210\330\247\331\204\330\263\331\207\331\205) */\n"
"QDateEdit QCalendarWidget QToolButton {\n"
"    color: #d4af37;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \330\247\331\204\330\250\330\247\330\261 \330\247\331\204\331\204\331\212 \331\201\331\210\331\202 */\n"
"QDateEdit QCalendarWidget QWidget#qt_calendar_navigationbar {\n"
"    background-color: #1f2937;\n"
"}"));
        checkInDate_2->setDateTime(QDateTime(QDate(2026, 1, 5), QTime(20, 0, 0)));
        checkInDate_2->setCalendarPopup(true);
        checkInLabel = new QLabel(paymentCombo_2);
        checkInLabel->setObjectName("checkInLabel");
        checkInLabel->setGeometry(QRect(0, 50, 175, 31));
        checkInLabel->setMinimumSize(QSize(170, 0));
        checkInLabel->setStyleSheet(QString::fromUtf8(""));
        checkOutLabel = new QLabel(paymentCombo_2);
        checkOutLabel->setObjectName("checkOutLabel");
        checkOutLabel->setGeometry(QRect(0, 90, 175, 31));
        checkOutLabel->setMinimumSize(QSize(170, 0));
        cashBtn = new QPushButton(paymentCombo_2);
        cashBtn->setObjectName("cashBtn");
        cashBtn->setGeometry(QRect(10, 180, 174, 41));
        cashBtn->setMinimumSize(QSize(174, 40));
        cashBtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #fdfaf4;\n"
"    border: 1.5px solid #be995d;\n"
"    border-radius: 14px;\n"
"    padding: 10px;\n"
"    color: #2c3e50;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \331\204\331\205\330\247 \331\212\330\252\330\257\330\247\330\263 */\n"
"QPushButton:checked {\n"
"    background-color: #0f172a;\n"
"    color: #d4af37;\n"
"    border: 1.5px solid #d4af37;\n"
"}\n"
"\n"
"/* Hover */\n"
"QPushButton:hover {\n"
"    background-color: #be995d;\n"
"    color: white;\n"
"}\n"
"\n"
"\n"
"background-color: #f8f5ef;\n"
"border: 1.5px solid #be995d;\n"
"border-radius: 12px;\n"
"padding: 8px;\n"
"color: #2c3e50;\n"
"font-weight: bold;\n"
"\n"
"QPushButton {\n"
"    background-color: #f8f5ef;\n"
"    border: 1.5px solid #be995d;\n"
"    border-radius: 12px;\n"
"    padding: 8px;\n"
"    color: #2c3e50;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:checked {\n"
"    background-color: #0f172a;\n"
"    color: #d4af37;\n"
"    border: 1.5px solid #d4af37;\n"
"}"));
        cashBtn->setCheckable(true);
        cardBtn = new QPushButton(paymentCombo_2);
        cardBtn->setObjectName("cardBtn");
        cardBtn->setGeometry(QRect(210, 180, 174, 41));
        cardBtn->setMinimumSize(QSize(174, 40));
        cardBtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #fdfaf4;\n"
"    border: 1.5px solid #be995d;\n"
"    border-radius: 14px;\n"
"    padding: 10px;\n"
"    color: #2c3e50;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \331\204\331\205\330\247 \331\212\330\252\330\257\330\247\330\263 */\n"
"QPushButton:checked {\n"
"    background-color: #0f172a;\n"
"    color: #d4af37;\n"
"    border: 1.5px solid #d4af37;\n"
"}\n"
"\n"
"/* Hover */\n"
"QPushButton:hover {\n"
"    background-color: #be995d;\n"
"    color: white;\n"
"}"));
        cardBtn->setCheckable(true);
        datesHeaderLabel = new QLabel(paymentCombo_2);
        datesHeaderLabel->setObjectName("datesHeaderLabel");
        datesHeaderLabel->setGeometry(QRect(0, 0, 391, 41));
        datesHeaderLabel->setMinimumSize(QSize(170, 0));
        datesHeaderLabel->setFont(font1);
        datesHeaderLabel->setStyleSheet(QString::fromUtf8("#datesHeaderLabel {\n"
"    background-color: #111;\n"
"    color: #f5c542;\n"
"    font-weight: bold;\n"
"    padding: 10px;\n"
"    border-top-left-radius: 12px;\n"
"    border-top-right-radius: 12px;\n"
"}\n"
"QLabel {\n"
"    color: #c8a261; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\260\331\207\330\250\331\212 */\n"
"    font-weight: bold;\n"
"    font-size: 16px;\n"
"    background: transparent;\n"
"    padding: 6px;\n"
"}\n"
""));
        summaryContainer = new QFrame(page_3);
        summaryContainer->setObjectName("summaryContainer");
        summaryContainer->setGeometry(QRect(540, 590, 541, 171));
        summaryContainer->setStyleSheet(QString::fromUtf8("/* \330\252\331\206\330\263\331\212\331\202 \330\247\331\204\330\250\330\267\330\247\331\202\330\247\330\252 (\330\247\331\204\330\256\331\204\331\201\331\212\330\251 \331\210\330\247\331\204\330\255\330\257\331\210\330\257) */\n"
"QFrame#cardTotal, QFrame#cardAvailable, QFrame#cardCheckins {\n"
"    background-color: #ffffff;\n"
"    border: 2px solid #D4AF37; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\260\331\207\330\250\331\212 \330\247\331\204\330\256\330\247\330\265 \330\250\331\205\330\264\330\261\331\210\330\271\331\203 */\n"
"    border-radius: 15px;\n"
"    margin: 5px;\n"
"}\n"
"\n"
"/* \330\252\331\206\330\263\331\212\331\202 \330\247\331\204\330\243\330\261\331\202\330\247\331\205 \330\247\331\204\331\203\330\250\331\212\330\261\330\251 */\n"
"QLabel#numTotal, QLabel#numAvailable, QLabel#numCheckins {\n"
"    color: #333333;\n"
"    font-size: 26px;\n"
"    font-weight: bold;\n"
"    qproperty-alignment: 'AlignCenter';\n"
"}\n"
"\n"
"/* \330\252\331\206\330\263\331\212\331\202"
                        " \331\206\330\265\331\210\330\265 \330\247\331\204\331\210\330\265\331\201 */\n"
"QLabel#descTotal, QLabel#descAvailable, QLabel#descCheckins {\n"
"    color: #888888;\n"
"    font-size: 12px;\n"
"    font-weight: normal;\n"
"    qproperty-alignment: 'AlignCenter';\n"
"}\n"
"\n"
"\n"
"QFrame#summaryContainer {\n"
"    background-color: #f8f5ef;\n"
"    border: 1.5px solid #be995d;\n"
"    border-radius: 20px;\n"
"    padding: 12px;\n"
"}"));
        summaryContainer->setFrameShape(QFrame::Shape::StyledPanel);
        summaryContainer->setFrameShadow(QFrame::Shadow::Raised);
        cardTotal = new QFrame(summaryContainer);
        cardTotal->setObjectName("cardTotal");
        cardTotal->setGeometry(QRect(30, 40, 141, 101));
        cardTotal->setFrameShape(QFrame::Shape::StyledPanel);
        cardTotal->setFrameShadow(QFrame::Shadow::Raised);
        iconTotal = new QLabel(cardTotal);
        iconTotal->setObjectName("iconTotal");
        iconTotal->setGeometry(QRect(40, 0, 63, 41));
        label_total = new QLabel(cardTotal);
        label_total->setObjectName("label_total");
        label_total->setGeometry(QRect(40, 30, 63, 31));
        descTotal = new QLabel(cardTotal);
        descTotal->setObjectName("descTotal");
        descTotal->setGeometry(QRect(10, 60, 121, 31));
        label_6 = new QLabel(summaryContainer);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(10, 0, 171, 31));
        cardCheckins = new QFrame(summaryContainer);
        cardCheckins->setObjectName("cardCheckins");
        cardCheckins->setGeometry(QRect(360, 40, 141, 101));
        cardCheckins->setFrameShape(QFrame::Shape::StyledPanel);
        cardCheckins->setFrameShadow(QFrame::Shadow::Raised);
        iconCheckins = new QLabel(cardCheckins);
        iconCheckins->setObjectName("iconCheckins");
        iconCheckins->setGeometry(QRect(40, 0, 63, 41));
        label_today = new QLabel(cardCheckins);
        label_today->setObjectName("label_today");
        label_today->setGeometry(QRect(40, 30, 63, 41));
        sescCheckins = new QLabel(cardCheckins);
        sescCheckins->setObjectName("sescCheckins");
        sescCheckins->setGeometry(QRect(0, 70, 131, 31));
        cardAvailable = new QFrame(summaryContainer);
        cardAvailable->setObjectName("cardAvailable");
        cardAvailable->setGeometry(QRect(190, 40, 141, 101));
        cardAvailable->setFrameShape(QFrame::Shape::StyledPanel);
        cardAvailable->setFrameShadow(QFrame::Shadow::Raised);
        iconAvailable = new QLabel(cardAvailable);
        iconAvailable->setObjectName("iconAvailable");
        iconAvailable->setGeometry(QRect(40, 0, 63, 41));
        label_available = new QLabel(cardAvailable);
        label_available->setObjectName("label_available");
        label_available->setGeometry(QRect(40, 30, 63, 31));
        descAvilable = new QLabel(cardAvailable);
        descAvilable->setObjectName("descAvilable");
        descAvilable->setGeometry(QRect(0, 60, 181, 41));
        QFont font3;
        font3.setBold(true);
        font3.setKerning(false);
        descAvilable->setFont(font3);
        btnGoToTable = new QPushButton(page_3);
        btnGoToTable->setObjectName("btnGoToTable");
        btnGoToTable->setGeometry(QRect(1340, 670, 174, 71));
        btnGoToTable->setStyleSheet(QString::fromUtf8("\n"
"QPushButton {\n"
"    background-color: transparent;\n"
"    color: #d4af37;\n"
"    border: none;\n"
"    font-size: 14px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    color: white;\n"
"}"));
        smartFrame = new QFrame(page_3);
        smartFrame->setObjectName("smartFrame");
        smartFrame->setGeometry(QRect(950, 0, 461, 511));
        smartFrame->setStyleSheet(QString::fromUtf8("QFrame#smartFrame {\n"
"    background-color: #f8f5ef;\n"
"    border: 1.5px solid #be995d;\n"
"    border-radius: 20px;\n"
"    padding: 12px;\n"
"}"));
        smartFrame->setFrameShape(QFrame::Shape::StyledPanel);
        smartFrame->setFrameShadow(QFrame::Shadow::Raised);
        smartTitle = new QLabel(smartFrame);
        smartTitle->setObjectName("smartTitle");
        smartTitle->setGeometry(QRect(0, 0, 461, 41));
        smartTitle->setFont(font1);
        smartTitle->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #c8a261; /* \330\247\331\204\331\204\331\210\331\206 \330\247\331\204\330\260\331\207\330\250\331\212 */\n"
"    font-weight: bold;\n"
"    font-size: 16px;\n"
"    background: transparent;\n"
"    padding: 6px;\n"
"}\n"
"\n"
"\n"
"#smartTitle {\n"
"    background-color: #111;\n"
"    color: #f5c542;\n"
"    font-weight: bold;\n"
"    padding: 10px;\n"
"    border-top-left-radius: 12px;\n"
"    border-top-right-radius: 12px;\n"
"}"));
        label_9 = new QLabel(smartFrame);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(10, 60, 191, 41));
        budgetSpin = new QSpinBox(smartFrame);
        budgetSpin->setObjectName("budgetSpin");
        budgetSpin->setGeometry(QRect(200, 60, 161, 29));
        budgetSpin->setStyleSheet(QString::fromUtf8("QSpinBox {\n"
"    background-color: #ffffff;\n"
"    color: #000000;   /* \360\237\221\210 \330\243\331\207\331\205 \330\263\330\267\330\261 */\n"
"    border: 1px solid #ccc;\n"
"    border-radius: 8px;\n"
"    padding: 4px;\n"
"}\n"
"\n"
"QSpinBox::up-button, QSpinBox::down-button {\n"
"    background-color: #f5f5f5;\n"
"}"));
        budgetSpin->setMinimum(50);
        budgetSpin->setMaximum(5000);
        budgetSpin->setValue(200);
        suggestBtn = new QPushButton(smartFrame);
        suggestBtn->setObjectName("suggestBtn");
        suggestBtn->setGeometry(QRect(110, 110, 174, 41));
        suggestBtn->setStyleSheet(QString::fromUtf8("background-color: #111;\n"
"color: #f5c542;\n"
"border-radius: 10px;\n"
"padding: 8px;"));
        bestMatchFrame = new QFrame(smartFrame);
        bestMatchFrame->setObjectName("bestMatchFrame");
        bestMatchFrame->setGeometry(QRect(29, 170, 361, 151));
        bestMatchFrame->setStyleSheet(QString::fromUtf8("QFrame#bestMatchFrame {\n"
"    background-color: #f8f5ef;   /* \330\250\331\212\330\254 \331\206\331\201\330\263 \330\247\331\204\330\253\331\212\331\205 */\n"
"    border: 1.5px solid #be995d; /* \330\257\331\207\330\250\331\212 */\n"
"    border-radius: 15px;\n"
"    padding: 10px;\n"
"}"));
        bestMatchFrame->setFrameShape(QFrame::Shape::StyledPanel);
        bestMatchFrame->setFrameShadow(QFrame::Shadow::Raised);
        resultTitle = new QLabel(bestMatchFrame);
        resultTitle->setObjectName("resultTitle");
        resultTitle->setGeometry(QRect(50, -10, 161, 41));
        resultTitle->setStyleSheet(QString::fromUtf8("color: #d4af37;   /* \330\257\331\207\330\250\331\212 */\n"
"font-weight: bold;\n"
"font-size: 14px;"));
        roomNameLabel = new QLabel(bestMatchFrame);
        roomNameLabel->setObjectName("roomNameLabel");
        roomNameLabel->setGeometry(QRect(10, 10, 341, 61));
        roomDescLabel = new QLabel(bestMatchFrame);
        roomDescLabel->setObjectName("roomDescLabel");
        roomDescLabel->setGeometry(QRect(10, 60, 341, 41));
        priceLabel = new QLabel(bestMatchFrame);
        priceLabel->setObjectName("priceLabel");
        priceLabel->setGeometry(QRect(10, 110, 331, 31));
        label_36 = new QLabel(smartFrame);
        label_36->setObjectName("label_36");
        label_36->setGeometry(QRect(0, 330, 441, 51));
        label_43 = new QLabel(smartFrame);
        label_43->setObjectName("label_43");
        label_43->setGeometry(QRect(0, 410, 421, 41));
        label_44 = new QLabel(smartFrame);
        label_44->setObjectName("label_44");
        label_44->setGeometry(QRect(0, 450, 391, 51));
        longStayLabel = new QLabel(smartFrame);
        longStayLabel->setObjectName("longStayLabel");
        longStayLabel->setGeometry(QRect(0, 370, 391, 41));
        longStayLabel->setStyleSheet(QString::fromUtf8(""));
        stackedWidget->addWidget(page_3);
        page_2 = new QWidget();
        page_2->setObjectName("page_2");
        tableReservations = new QTableWidget(page_2);
        if (tableReservations->columnCount() < 12)
            tableReservations->setColumnCount(12);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(6, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(7, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(8, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(9, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(10, __qtablewidgetitem10);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        tableReservations->setHorizontalHeaderItem(11, __qtablewidgetitem11);
        tableReservations->setObjectName("tableReservations");
        tableReservations->setGeometry(QRect(0, 30, 1491, 721));
        tableReservations->setStyleSheet(QString::fromUtf8("/* \330\252\331\206\330\263\331\212\331\202 \330\247\331\204\330\254\330\257\331\210\331\204 \330\250\330\247\331\204\331\203\330\247\331\205\331\204 */\n"
"QTableWidget {\n"
"    background-color: #ffffff;\n"
"    border: 1px solid #D4AF37; /* \330\247\331\204\330\245\330\267\330\247\330\261 \330\247\331\204\330\260\331\207\330\250\331\212 */\n"
"    gridline-color: #f0f0f0;\n"
"    border-radius: 10px;\n"
"    selection-background-color: #D4AF37; /* \331\204\331\210\331\206 \330\247\331\204\330\252\330\255\330\257\331\212\330\257 \330\260\331\207\330\250\331\212 */\n"
"    color: #333333;\n"
"}\n"
"\n"
"/* \330\252\331\206\330\263\331\212\331\202 \330\247\331\204\330\271\331\206\330\247\331\210\331\212\331\206 (Header) */\n"
"QHeaderView::section {\n"
"    background-color: #D4AF37;\n"
"    color: white;\n"
"    padding: 5px;\n"
"    font-weight: bold;\n"
"    border: none;\n"
"}\n"
"\n"
"QTableWidget {\n"
"    background-color: #f8f8f8;\n"
"    border: none;\n"
"    gridline-color: #dcdcdc;\n"
"    font-siz"
                        "e: 14px;\n"
"    alternate-background-color: #f2f2f2;\n"
"}\n"
"\n"
"QHeaderView::section {\n"
"    background-color: #1f2937;\n"
"    color: white;\n"
"    padding: 10px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QTableWidget::item {\n"
"    padding: 8px;\n"
"}\n"
"\n"
"QTableWidget::item:selected {\n"
"    background-color: #d4af37;\n"
"    color: black;\n"
"}\n"
"\n"
"QTableWidget::item:hover {\n"
"    background-color: #f1f1f1;\n"
"}"));
        tableReservations->setAlternatingRowColors(true);
        tableReservations->setSelectionBehavior(QAbstractItemView::SelectionBehavior::SelectItems);
        btnDelete = new QPushButton(page_2);
        btnDelete->setObjectName("btnDelete");
        btnDelete->setGeometry(QRect(40, 710, 211, 41));
        btnDelete->setStyleSheet(QString::fromUtf8("/* \330\262\330\261\330\247\330\261 \330\247\331\204\330\255\330\260\331\201 (\330\247\331\204\330\243\330\255\331\205\330\261) */\n"
"QPushButton#btnDelete {\n"
"    background-color: #c0392b;\n"
"    color: white;\n"
"    border-radius: 5px;\n"
"    padding: 5px 15px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \330\262\330\261\330\247\330\261 \330\255\331\201\330\270 \330\247\331\204\330\250\331\212\330\247\331\206\330\247\330\252 (\330\247\331\204\330\260\331\207\330\250\331\212) */\n"
"QPushButton#btnSave {\n"
"    background-color: #d4af37;\n"
"    color: white;\n"
"    border-radius: 5px;\n"
"    padding: 5px 15px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \330\262\330\261\330\247\330\261 \330\271\330\261\330\266 \330\247\331\204\330\272\330\261\331\201 (\330\243\330\250\331\212\330\266 \330\250\330\245\330\267\330\247\330\261 \330\260\331\207\330\250\331\212) */\n"
"QPushButton#btnShowAvailable {\n"
"    background-color: white;\n"
"    color: #333;\n"
"    border: 1px solid #d4af37;\n"
"    border"
                        "-radius: 5px;\n"
"    padding: 5px 15px;\n"
"}"));
        btnSave = new QPushButton(page_2);
        btnSave->setObjectName("btnSave");
        btnSave->setGeometry(QRect(480, 710, 211, 41));
        btnSave->setStyleSheet(QString::fromUtf8("/* \330\262\330\261\330\247\330\261 \330\247\331\204\330\255\330\260\331\201 (\330\247\331\204\330\243\330\255\331\205\330\261) */\n"
"QPushButton#btnDelete {\n"
"    background-color: #c0392b;\n"
"    color: white;\n"
"    border-radius: 5px;\n"
"    padding: 5px 15px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \330\262\330\261\330\247\330\261 \330\255\331\201\330\270 \330\247\331\204\330\250\331\212\330\247\331\206\330\247\330\252 (\330\247\331\204\330\260\331\207\330\250\331\212) */\n"
"QPushButton#btnSave {\n"
"    background-color: #d4af37;\n"
"    color: white;\n"
"    border-radius: 5px;\n"
"    padding: 5px 15px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \330\262\330\261\330\247\330\261 \330\271\330\261\330\266 \330\247\331\204\330\272\330\261\331\201 (\330\243\330\250\331\212\330\266 \330\250\330\245\330\267\330\247\330\261 \330\260\331\207\330\250\331\212) */\n"
"QPushButton#btnShowAvailable {\n"
"    background-color: white;\n"
"    color: #333;\n"
"    border: 1px solid #d4af37;\n"
"    border"
                        "-radius: 5px;\n"
"    padding: 5px 15px;\n"
"}"));
        btnExport = new QPushButton(page_2);
        btnExport->setObjectName("btnExport");
        btnExport->setGeometry(QRect(1270, 710, 211, 41));
        btnExport->setStyleSheet(QString::fromUtf8("QPushButton#btnExport {\n"
"    background-color: white;\n"
"    color: #333;\n"
"    border: 1px solid #D4AF37;\n"
"    border-radius: 5px;\n"
"    padding: 5px 15px;\n"
"    font-size: 11px;\n"
"}\n"
"\n"
"QPushButton {\n"
"    background-color: #f4f4f4;\n"
"    color: #333;\n"
"    border: 2px solid #d4af37;   /* \330\260\331\207\330\250\331\212 */\n"
"    border-radius: 10px;\n"
"    padding: 6px 14px;\n"
"    font-weight: 500;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #d4af37;   /* \330\260\331\207\330\250\331\212 */\n"
"    color: black;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b8962e;\n"
"}\n"
"\n"
"QPushButton:disabled {\n"
"    background-color: #e0e0e0;\n"
"    color: #aaa;\n"
"    border: 2px solid #ccc;\n"
"}"));
        btnShowRooms = new QPushButton(page_2);
        btnShowRooms->setObjectName("btnShowRooms");
        btnShowRooms->setGeometry(QRect(880, 710, 211, 41));
        btnShowRooms->setStyleSheet(QString::fromUtf8("/* \330\262\330\261\330\247\330\261 \330\247\331\204\330\255\330\260\331\201 (\330\247\331\204\330\243\330\255\331\205\330\261) */\n"
"QPushButton#btnDelete {\n"
"    background-color: #c0392b;\n"
"    color: white;\n"
"    border-radius: 5px;\n"
"    padding: 5px 15px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \330\262\330\261\330\247\330\261 \330\255\331\201\330\270 \330\247\331\204\330\250\331\212\330\247\331\206\330\247\330\252 (\330\247\331\204\330\260\331\207\330\250\331\212) */\n"
"QPushButton#btnSave {\n"
"    background-color: #d4af37;\n"
"    color: white;\n"
"    border-radius: 5px;\n"
"    padding: 5px 15px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* \330\262\330\261\330\247\330\261 \330\271\330\261\330\266 \330\247\331\204\330\272\330\261\331\201 (\330\243\330\250\331\212\330\266 \330\250\330\245\330\267\330\247\330\261 \330\260\331\207\330\250\331\212) */\n"
"QPushButton#btnShowAvailable {\n"
"    background-color: white;\n"
"    color: #333;\n"
"    border: 1px solid #d4af37;\n"
"    border"
                        "-radius: 5px;\n"
"    padding: 5px 15px;\n"
"}"));
        btnBack = new QPushButton(page_2);
        btnBack->setObjectName("btnBack");
        btnBack->setGeometry(QRect(10, 650, 101, 71));
        btnBack->setStyleSheet(QString::fromUtf8("\n"
"\n"
"\n"
"QPushButton {\n"
"    background-color: transparent;\n"
"    color: #d4af37;\n"
"    border: none;\n"
"    font-size: 14px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    color: white;\n"
"}"));
        stackedWidget->addWidget(page_2);

        horizontalLayout->addWidget(stackedWidget);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1533, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        bgLabel->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Login Page", nullptr));
        usernameEdit->setText(QString());
        usernameEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "\360\237\221\244Username", nullptr));
        passwordEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "\360\237\224\222Password", nullptr));
        loginBtn->setText(QCoreApplication::translate("MainWindow", "Login", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p>Hotel </p></body></html>", nullptr));
        logoLabel->setText(QCoreApplication::translate("MainWindow", "\360\237\217\250", nullptr));
        label_41->setText(QCoreApplication::translate("MainWindow", "Reservation System", nullptr));
        label_14->setText(QCoreApplication::translate("MainWindow", "\342\255\220\342\255\220\342\255\220\342\255\220\342\255\220", nullptr));
        nameEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Enter name", nullptr));
        phoneEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Enter Phone", nullptr));
        emailEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Enter email", nullptr));
        addCustomerBtn->setText(QCoreApplication::translate("MainWindow", "Add Reservation", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\360\237\221\244 Customer Name", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\360\237\223\236 Phone Number", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\342\234\211\357\270\217 Email", nullptr));
        label_42->setText(QCoreApplication::translate("MainWindow", "@gmail.com", nullptr));
        label_37->setText(QCoreApplication::translate("MainWindow", "\360\237\221\244Customer Information", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "\360\237\233\217\357\270\217  Room Type", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "\360\237\221\221 Room Class", nullptr));
        checkInEdit_2->setText(QCoreApplication::translate("MainWindow", "\360\237\227\223\357\270\217 Check-In Date", nullptr));
        checkOutEdit_2->setText(QCoreApplication::translate("MainWindow", "\360\237\227\223\357\270\217 Check-Out Date", nullptr));
        label_11->setText(QCoreApplication::translate("MainWindow", "\360\237\221\244 Number of Guests", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "\360\237\222\274 Number of Days", nullptr));
        label_13->setText(QCoreApplication::translate("MainWindow", "\360\237\222\260 Payment Method", nullptr));
        cancelBtn->setText(QCoreApplication::translate("MainWindow", "Cancel Booking", nullptr));
        label_38->setText(QCoreApplication::translate("MainWindow", "\360\237\227\223\357\270\217Reservation Details", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "\360\237\217\267\357\270\217 Status", nullptr));
        statusCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Pending", nullptr));
        statusCombo->setItemText(1, QCoreApplication::translate("MainWindow", "Confirmed", nullptr));
        statusCombo->setItemText(2, QCoreApplication::translate("MainWindow", "Checked-in", nullptr));
        statusCombo->setItemText(3, QCoreApplication::translate("MainWindow", "Cancelled", nullptr));

        addReservationBtn->setText(QCoreApplication::translate("MainWindow", "Add Reservation", nullptr));
        label_34->setText(QCoreApplication::translate("MainWindow", "Payment Method", nullptr));
        calcCostBtn->setText(QCoreApplication::translate("MainWindow", "Calculate Cost", nullptr));
        checkInLabel->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p>Check-in Date:</p></body></html>d", nullptr));
        checkOutLabel->setText(QCoreApplication::translate("MainWindow", "Check-out Date:", nullptr));
        cashBtn->setText(QCoreApplication::translate("MainWindow", "\360\237\222\265 Cash", nullptr));
        cardBtn->setText(QCoreApplication::translate("MainWindow", "\360\237\222\263 Credit Card", nullptr));
        datesHeaderLabel->setText(QCoreApplication::translate("MainWindow", "\360\237\227\223\357\270\217 Dates & Payment", nullptr));
        iconTotal->setText(QCoreApplication::translate("MainWindow", "\360\237\221\245", nullptr));
        label_total->setText(QCoreApplication::translate("MainWindow", "10", nullptr));
        descTotal->setText(QCoreApplication::translate("MainWindow", "Total Booking", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "\360\237\223\210Today's Summary", nullptr));
        iconCheckins->setText(QCoreApplication::translate("MainWindow", "\360\237\233\216\357\270\217", nullptr));
        label_today->setText(QCoreApplication::translate("MainWindow", "18", nullptr));
        sescCheckins->setText(QCoreApplication::translate("MainWindow", "Check-ins Today", nullptr));
        iconAvailable->setText(QCoreApplication::translate("MainWindow", "\342\234\205", nullptr));
        label_available->setText(QCoreApplication::translate("MainWindow", "40", nullptr));
        descAvilable->setText(QCoreApplication::translate("MainWindow", "Available Rooms", nullptr));
        btnGoToTable->setText(QCoreApplication::translate("MainWindow", "View Reservations \342\206\222", nullptr));
        smartTitle->setText(QCoreApplication::translate("MainWindow", "\342\255\220 Smart Room Recommendations", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p>Your Budget (per night):</p><p><br/></p></body></html>", nullptr));
        suggestBtn->setText(QCoreApplication::translate("MainWindow", "\342\234\250 Get Suggestion", nullptr));
        resultTitle->setText(QCoreApplication::translate("MainWindow", "Best Match For You!", nullptr));
        roomNameLabel->setText(QCoreApplication::translate("MainWindow", "---", nullptr));
        roomDescLabel->setText(QCoreApplication::translate("MainWindow", "---", nullptr));
        priceLabel->setText(QCoreApplication::translate("MainWindow", "---", nullptr));
        label_36->setText(QCoreApplication::translate("MainWindow", "\360\237\221\244 Budget Friendly: Standard Room      From $100/night", nullptr));
        label_43->setText(QCoreApplication::translate("MainWindow", "\360\237\221\250\342\200\215\360\237\221\251\342\200\215\360\237\221\247 Family Option: Suite Room                From $200/night", nullptr));
        label_44->setText(QCoreApplication::translate("MainWindow", "\360\237\221\221 Luxury Choice: Executive Suite          $400/night", nullptr));
        longStayLabel->setText(QCoreApplication::translate("MainWindow", "\360\237\217\250 Long Stay: 5+ nights                           10% OFF", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableReservations->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableReservations->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableReservations->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Room Type", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableReservations->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Room Class", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableReservations->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "Room No.", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableReservations->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "Guests", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableReservations->horizontalHeaderItem(6);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("MainWindow", "Days", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tableReservations->horizontalHeaderItem(7);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("MainWindow", "Check-in", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = tableReservations->horizontalHeaderItem(8);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("MainWindow", "Check-out", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = tableReservations->horizontalHeaderItem(9);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("MainWindow", "Payment", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = tableReservations->horizontalHeaderItem(10);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("MainWindow", "Cost", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = tableReservations->horizontalHeaderItem(11);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("MainWindow", "Status", nullptr));
        btnDelete->setText(QCoreApplication::translate("MainWindow", "\360\237\227\221\357\270\217 Delete Reservation", nullptr));
        btnSave->setText(QCoreApplication::translate("MainWindow", "\360\237\222\276 Save Data", nullptr));
        btnExport->setText(QCoreApplication::translate("MainWindow", "\360\237\223\245 Export to CSV", nullptr));
        btnShowRooms->setText(QCoreApplication::translate("MainWindow", "\360\237\233\217\357\270\217 Show Available Rooms", nullptr));
        btnBack->setText(QCoreApplication::translate("MainWindow", "\342\206\220 Back", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
