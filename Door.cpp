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

    roomA->setDoor(this);
    roomB->setDoor(this);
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

    Room* Door::goThrough(Player& player, Room* currentRoom, char dir){
        if (currentRoom->getDoor() != nullptr){
            if (dir == 'w' && (this->getX(currentRoom) == player.getX() && this->getY(currentRoom) == player.getY() - 1)){
                if (this->getLock()->isUnlocked() == false && player.hasItem(this->getLock()->getKeyId()) == false){
                    cout << "The door is locked. find the key!" << endl;

                } else if (this->getLock()->isUnlocked() == false && player.hasItem(this->getLock()->getKeyId())){
                    if (this->getLock()->tryKey(this->getLock()->getKeyId())){
                        if (currentRoom == roomA){
                            player.placeAt(xB,yB-1);
                            return roomB;

                        } else {
                            player.placeAt(xA,yA-1);
                            return roomA;
                        }
                    } else {
                        cout << "The key doesn't fit!" << endl;
                    }
                } else if (this->getLock()->isUnlocked() == true){
                    if (currentRoom == roomA){
                            player.placeAt(xB,yB-1);
                            return roomB;

                        } else {
                            player.placeAt(xA,yA-1);
                            return roomA;
                        }
                }
            } else if (dir == 'a' && (this->getX(currentRoom) == player.getX()-1 && this->getY(currentRoom) == player.getY())){
                if (this->getLock()->isUnlocked() == false && player.hasItem(this->getLock()->getKeyId()) == false){
                    cout << "The door is locked. find the key!" << endl;

                } else if (this->getLock()->isUnlocked() == false && player.hasItem(this->getLock()->getKeyId())){
                    if (this->getLock()->tryKey(this->getLock()->getKeyId())){
                        if (currentRoom == roomA){
                            player.placeAt(xB-1,yB);
                            return roomB;

                        } else {
                            player.placeAt(xA-1,yA);
                            return roomA;
                        }
                    } else {
                        cout << "The key doesn't fit!" << endl;
                    }
                } else if (this->getLock()->isUnlocked() == true){
                    if (currentRoom == roomA){
                            player.placeAt(xB-1,yB);
                            return roomB;

                    } else {
                        player.placeAt(xA-1,yA);
                        return roomA;
                    }
                }
            } else if (dir == 's' && (this->getX(currentRoom) == player.getX() && this->getY(currentRoom) == player.getY() + 1)){
                if (this->getLock()->isUnlocked() == false && player.hasItem(this->getLock()->getKeyId()) == false){
                    cout << "The door is locked. find the key!" << endl;

                } else if (this->getLock()->isUnlocked() == false && player.hasItem(this->getLock()->getKeyId())){
                    if (this->getLock()->tryKey(this->getLock()->getKeyId())){
                        if (currentRoom == roomA){
                            player.placeAt(xB,yB+1);
                            return roomB;

                        } else {
                            player.placeAt(xA,yA+1);
                            return roomA;
                        }
                    } else {
                        cout << "The key doesn't fit!" << endl;
                    }
                } else if (this->getLock()->isUnlocked() == true){
                    if (currentRoom == roomA){
                            player.placeAt(xB,yB+1);
                            return roomB;

                    } else {
                        player.placeAt(xA,yB+1);
                        return roomA;
                    }
                }
            } else if (dir == 'd' && (this->getX(currentRoom) == player.getX()+1 && this->getY(currentRoom) == player.getY())){
                if (this->getLock()->isUnlocked() == false && player.hasItem(this->getLock()->getKeyId()) == false){
                cout << "The door is locked. find the key!" << endl;

                } else if (this->getLock()->isUnlocked() == false && player.hasItem(this->getLock()->getKeyId())){
                    if (this->getLock()->tryKey(this->getLock()->getKeyId())){
                        cout << "The door is unlocked!" << endl;
                        if (currentRoom == roomA){
                            player.placeAt(xB+1,yB);
                            cout << "returning roomB" << endl;
                            return roomB;

                        } else {
                            player.placeAt(xA+1,yA);
                            cout << "returning roomA" << endl;
                            return roomA;
                        }
                    } else {
                        cout << "The key doesn't fit!" << endl;
                    }
                } else if (this->getLock()->isUnlocked() == true){
                    if (currentRoom == roomA){
                            player.placeAt(xB+1,yB);
                            return roomB;

                    } else {
                        player.placeAt(xA+1,yA);
                        return roomA;
                    }
                } 
            }
        }
        return currentRoom;
    }

    void Door::setLock(KeyLock* lock){
        this->lock = lock;
    }

    KeyLock* Door::getLock() const{
        return lock;
    }