#ifndef RESERVATION_H
#define RESERVATION_H

#include <QString>
#include "room.h"

class Reservation
{
private:
    int id;
    QString name;
    Room room;
    int guests;
    int days;
    double cost;

    // التعديل: إضافة متغيرات لتخزين التواريخ
    QString checkIn;
    QString checkOut;
    QString status;


    // ✨ التعديل الجديد: إضافة متغير لتخزين طريقة الدفع
    QString paymentMethod;


public:
    Reservation();

    // التعديل: الـ Constructor دلوقتي بيستقبل التواريخ وطريقة الدفع كـ Parameters
    Reservation(int id, QString name, Room room,
                int guests, int days,
                QString checkIn, QString checkOut,
                QString payment, QString status);

    int getId() const;
    QString getName() const;
    QString getRoomType() const;
    QString getRoomClass() const;
    int getGuests() const;
    int getDays() const;
    double getCost() const;

    // التعديل: Getters عشان نقدر نقرأ التواريخ ونعرضها في الجدول
    QString getCheckIn() const;
    QString getCheckOut() const;

    // ✅ Getter جديد عشان نسحب طريقة الدفع ونعرضها في الجدول
    QString getPaymentMethod() const;
    QString getStatus() const;


private:
    void calculateCost();
};

#endif