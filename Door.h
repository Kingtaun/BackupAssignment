#ifndef DOOR_H
#define DOOR_H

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

    public:
        Door(Room* first, int firstX, int firstY, Room* second, int secondX, int secondY);
        int getX(const Room* room);
        int getY(const Room* room);

};

#endif