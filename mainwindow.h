#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "hotelmanager.h" // التأكد من استدعاء كلاس الإدارة


QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;

    void updateSummary();
    QWidget* createStatusWidget(QString status);

    // كائن الـ Manager اللي شايل كل بيانات الحجوزات
    HotelManager manager;

    // دالة لإضافة بيانات تجريبية (ممكن تشيليها بعد ما تتأكدي إن الحفظ شغال)
    void loadDummyData();

    // دالة لتحديث عرض البيانات في الجدول
    void updateTable();

    // دالة لتحديث الإحصائيات (عدد الغرف المتاحة والمحجوزة)


    // ✨ التعديل الجديد: دالة مسؤولة عن تحميل البيانات من الملف للجدول أول ما البرنامج يفتح
    void loadData();

    // مسؤوله عن شكل الكومنات الى بتظهر لما بنضغط على الازرار
    void showCustomMessage(QString title, QString message);
};

#endif // MAINWINDOW_H