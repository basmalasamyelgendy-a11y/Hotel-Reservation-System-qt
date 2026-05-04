#ifndef ROOM_H
#define ROOM_H

#include <QString>

class Room
{
private:
    int roomNumber;
    QString type;
    QString roomClass;
    double price;

public:
    Room(int num = 0, QString t = "Standard", QString rc = "Single", double p = 100);

    int getRoomNumber() const;
    QString getType() const;
    QString getRoomClass() const;
    double getPrice() const;
};

#endif