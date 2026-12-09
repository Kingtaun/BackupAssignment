#ifndef DOOR_H
#define DOOR_H
#include "KeyLock.h"

class Room;
class Player;

class Door{
    private:
        Room* roomA;
        int xA;
        int yA;

        Room* roomB;
        int xB;
        int yB;

        KeyLock* lock = nullptr;

    public:
        Door(Room* first, int firstX, int firstY, Room* second, int secondX, int secondY);

        int getX(const Room* room);
        int getY(const Room* room);

        Room* goThrough(Player& player, Room* currentRoom, char dir);

        void setLock(KeyLock* lock);
        KeyLock* getLock() const;
};

#endif