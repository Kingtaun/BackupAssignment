#include "Room.h"
#include "Player.h"
#include "Inventory.h"

Player::Player(){
    this->x = 3;
    this->y = 3;
}

Player::~Player(){

}

bool Player::move(char direction, Room * room){
    if (direction == 'w' && room->canMove(x,y-1)){
        y--;

    } else if (direction == 'a' && room->canMove(x-1,y)){
        x--;

    } else if (direction == 'd' && room->canMove(x+1,y)){
        x++;

    } else if (direction == 's' && room->canMove(x,y+1)){
        y++;

    } else {
        return false;
    }

    if (room->tileAt(x,y) != ' ' && room->tileAt(x,y) != '#'){
        pickupItem(room,x,y);
    }
    return true;
}

int Player::getX(){
    return x;
}

int Player::getY(){
    return y;
}

void Player::pickupItem(Room* r, int x, int y){
    Item itemFromMap = r->takeItem(x,y);
    Item* item = new Item(itemFromMap.getId(), itemFromMap.getName());
    inventory.addItem(item);
    r->clearTile(x,y);
    
}

void Player::printInventory(){
    inventory.printInventory();
}

void Player::placeAt(int x, int y){
    this->x = x;
    this->y = y;
}

bool Player::hasItem(char id){
    return inventory.containsItem(id);
}

// Item Player::getItem(char id){

// }