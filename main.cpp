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
    door.setLock(new KeyLock('k'));

    Room * currentRoom = &lobby;

    currentRoom->draw();

    currentRoom->placeItem(new Item('k', "key"),4,3);

    bool isRunning = true;

    while (isRunning){
        char input;
        cin >> input;

        if (input == 'q'){
            isRunning = false;
            
        } else {
            cout << "\n\n\n\n";
            if (player->move(input, currentRoom) == false){
                if (currentRoom->getDoor() != nullptr){
                    Room* startingRoom = currentRoom;
                    cout << "Gallery: " << &Gallery << endl;
                    cout << "Lobby: " << &lobby << endl;
                    currentRoom = currentRoom->getDoor()->goThrough(*player, currentRoom, input);
                    cout << "currentRoom: " << currentRoom << endl;

                    if (startingRoom == currentRoom){
                        cout << "Can't go that way!" << endl;
                    }  
                } else {
                    cout << "No door found" << endl;
                }
            }
             
            currentRoom->draw();
            player->printInventory();
        }
    }

    return 0;
}
