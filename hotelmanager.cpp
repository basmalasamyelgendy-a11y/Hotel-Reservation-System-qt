#include "hotelmanager.h"
#include <QFile>
#include <QTextStream>
#include <QStringList>

// ================== Add ==================
void HotelManager::addReservation(const Reservation &r)
{
    reservations.push_back(r);
}

// ================== Delete ==================
void HotelManager::deleteReservation(int index)
{
    if(index >= 0 && index < (int)reservations.size())
        reservations.erase(reservations.begin() + index);
}

// ================== Save ==================
void HotelManager::saveToFile()
{
    QFile file("data.txt");

    if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QTextStream out(&file);

        for (const auto &r : reservations) {
            out << r.getName() << ","
                << r.getRoomType() << ","
                << r.getRoomClass() << ","
                << r.getGuests() << ","
                << r.getDays() << ","
                << r.getCheckIn() << ","
                << r.getCheckOut() << ","
                << r.getPaymentMethod() << ","
                << r.getStatus() << "\n";
        }

        file.close();
    }
}

// ================== Load ==================
void HotelManager::loadFromFile()
{
    QFile file("data.txt");

    if (!file.open(QIODevice::ReadOnly | QIODevice::Text))
        return;

    reservations.clear();

    QTextStream in(&file);

    while (!in.atEnd()) {
        QString line = in.readLine();
        QStringList fields = line.split(",");

        if (fields.size() >= 9) {

            Room tempRoom(
                100 + (int)reservations.size(),
                fields[1],
                fields[2],
                0.0
                );

            Reservation r(
                (int)reservations.size() + 1,
                fields[0],
                tempRoom,
                fields[3].toInt(),
                fields[4].toInt(),
                fields[5],
                fields[6],
                fields[7],
                fields[8]
                );

            reservations.push_back(r);
        }
    }

    file.close();
}