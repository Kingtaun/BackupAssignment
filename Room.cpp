#include "Room.h"
#include "Player.h"
#include "Door.h"
#include <iostream>

using namespace std;

    Room::Room(int x, int y, Player * player, Door * door){
        this->player = player;

        this->width = x;
        this->height = y;

        this->map = new char*[y];

        for (int i = 0; i < y; i++){
            this->map[i] = new char[x];

            for (int j = 0; j < x; j++){
                if (i == 0 || i == (y-1) || j == 0 || j == (x-1)){
                    this->map[i][j] = '#';
                } else {
                    this->map[i][j] = ' ';
                }
            }
        }

        // Random walls
        // for (int i = 0; i < (x+y)/2; i++){
        //     map[rand() % y][rand() % x] = '#';
        // }

        // Random coins
        for (int i = 0; i < (x+y)/2; i++){
            int randX = rand() % x;
            int randY = rand() % y;
            if (map[randY][randX] == ' '){
                map[randY][randX] = 'c';
            }
        }

        // Place key
        // char selectedTile = map[rand() % y][rand() % x];
        // while (selectedTile != ' '){
        //     selectedTile = map[rand() % y][rand() % x];
            
        // }
        
    }

    Room::~Room(){

    }

    void Room::draw(){
        for (int i = 0; i < height; i++){
            for (int j = 0; j < width; j++){
                if(player->getY() == i && player->getX() == j){
                    cout << "@";
                } else {
                    cout << map[i][j];
                }
            }
            cout << endl;
        }
    }

    bool Room::canMove(int x, int y){
        return map[y][x] != '#' && map[y][x] != '+';
    }

    void Room::placeItem(Item* item, int x, int y){
        map[y][x] = item->getId();
    }

    Item Room::takeItem(int x, int y){
        Item newItem = Item(map[y][x], Item::getNameFromId(map[y][x]));
        map[y][x] = ' ';
        return newItem;
    }

    void Room::clearTile(int x, int y){
        map[y][x] = ' ';
    }

    char Room::tileAt(int x, int y){
        return map[y][x];
    }

    void Room::setDoor(Door* door){
        this->door = door;
        map[door->getY(this)][door->getX(this)] = '+';
    }

    Door* Room::getDoor() const{
        return door;
    }