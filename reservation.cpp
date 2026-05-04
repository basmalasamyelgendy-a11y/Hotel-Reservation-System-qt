#include "reservation.h"

Reservation::Reservation() {}

// التعديل: إضافة inDate و outDate و payment للـ Constructor
Reservation::Reservation(int id, QString name, Room room, int guests, int days,
                         QString inDate, QString outDate, QString payment, QString status)
{
    this->status = status;
    this->id = id;
    this->name = name;
    this->room = room;
    this->guests = guests;
    this->days = days;
    this->checkIn = inDate;   // ✅ حفظ تاريخ الدخول
    this->checkOut = outDate; // ✅ حفظ تاريخ الخروج
    this->paymentMethod = payment; // ✨ حفظ طريقة الدفع (Cash أو Credit Card)

    calculateCost();
}

void Reservation::calculateCost()
{
    cost = room.getPrice() * days;   // ✅ بدل price
}

int Reservation::getId() const { return id; }
QString Reservation::getName() const { return name; }
QString Reservation::getRoomType() const { return room.getType(); }       // ✅
QString Reservation::getRoomClass() const { return room.getRoomClass(); } // ✅
int Reservation::getGuests() const { return guests; }
int Reservation::getDays() const { return days; }
double Reservation::getCost() const { return cost; }

// التعديل: إضافة الـ Getters عشان الـ MainWindow يشوف التواريخ
QString Reservation::getCheckIn() const {
    return checkIn;
}

QString Reservation::getCheckOut() const {
    return checkOut;
}
QString Reservation::getStatus() const {
    return status;
}
// ✨ التعديل الجديد: إضافة الـ Getter عشان نرجع طريقة الدفع للجدول
QString Reservation::getPaymentMethod() const { return paymentMethod; }