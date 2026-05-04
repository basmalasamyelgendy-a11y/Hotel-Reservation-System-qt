#ifndef HOTELMANAGER_H
#define HOTELMANAGER_H

#include <vector>
#include <QString> // ✨ ضفنا دي عشان نقدر نتعامل مع مسارات الملفات وأسماء النصوص
#include "reservation.h"

class HotelManager
{
public:
    // قائمة لتخزين كل الحجوزات اللي بتتم في السيستم
    std::vector<Reservation> reservations;

    // دالة لإضافة حجز جديد
    void addReservation(const Reservation &r);

    // دالة لحذف حجز موجود بناءً على مكانه في الجدول
    void deleteReservation(int index);

    // ================== ✨ التعديل الجديد: التعامل مع الملفات ✨ ==================

    // ✅ دالة لحفظ كل البيانات الموجودة في الـ vector إلى ملف خارجي
    void saveToFile();
    void loadFromFile();

    // ========================================================================
};

#endif // HOTELMANAGER_H