#include <iostream>
#include "Room.h"
#include "Player.h"
#include "Item.h"
#include "Door.h"

using namespace std;

int main(){

    srand(time(0));

    Player* player = new Player();

    Room lobby(9,5,player);
    Room Gallery(7,5,player);

    Door door(&lobby, 8, 2, &Gallery, 0, 2);

    Room * currentRoom = &lobby;

    currentRoom->draw();

    bool isRunning = true;

    while (isRunning){
        char input;
        cin >> input;

        if (input == 'q'){
            isRunning = false;
            
        } else {
            player->move(input, &lobby);
            currentRoom->draw();
            player->printInventory();
        }
    }

    return 0;
}
