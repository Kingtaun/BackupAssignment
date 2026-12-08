#include "Door.h"
#include "Room.h"
#include "Player.h"

Door::Door(Room* first, int firstX, int firstY, Room* second, int secondX, int secondY){
    roomA = first;
    xA = firstX;
    yA = firstY;

    roomB = second;
    xB = secondX;
    yB = secondY;
}

int Door::getX(const Room* room){
    if (room == roomA){
        return xA;

    } else if (room == roomB){
        return xB;

    } else {
        return -1;

    }
}

int Door::getY(const Room* room){
    if (room == roomA){
        return yA;
        
    } else if (room == roomB){
        return yB;

    } else {
        return -1;

    }
}