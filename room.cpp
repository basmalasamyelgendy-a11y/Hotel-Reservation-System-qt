#include "room.h"

Room::Room(int num, QString t, QString rc, double p)
{
    roomNumber = num;
    type = t;
    roomClass = rc;
    price = p;
}

int Room::getRoomNumber() const { return roomNumber; }
QString Room::getType() const { return type; }
QString Room::getRoomClass() const { return roomClass; }
double Room::getPrice() const { return price; }