#include "Player.h"
#include "Carrier.h"       
#include "Battleship.h"    
#include "Cruiser.h"       
#include "Destroyer.h"     
#include "Submarine.h"     
#include <iostream>
#include <cstring>
#include <cstdlib>

Player::Player(const char* name) {
    playerName = new char[strlen(name) + 1];
    strcpy(playerName, name);
    
    for (int i = 0; i < 5; i++) {
        ships[i] = nullptr;
    }
}

Player::~Player() {
    delete[] playerName;
    for (int i = 0; i < 5; i++) {
        delete ships[i];  
    }
}

void Player::placeAllShips() {
    ships[0] = new Carrier();
    ships[1] = new Battleship();
    ships[2] = new Cruiser();
    ships[3] = new Destroyer();
    ships[4] = new Submarine();

    for (int i = 0; i < 5; i++) {
        bool placed = false;
        while (!placed) {
            int row = std::rand() % 10;
            int col = std::rand() % 10;
            bool horizontal = std::rand() % 2 == 0;

            if (grid.inBounds(row, col, ships[i]->getSize(), horizontal) &&  
                !grid.isTileOccupied(row, col)) {
                grid.placeShip(row, col, ships[i]->getSize(), horizontal, ships[i]->getSymbol());
                placed = true;
            }
        }
    }
}


void Player::makeMove(Player* opponent) {
    int x, y;
    std::cout << playerName << ", enter coordinates to attack (x y): ";
    std::cin >> x >> y;

    if (x < 0 || x >= 10 || y < 0 || y >= 10) {
        std::cout << "Invalid coordinates, please enter values between 0 and 9." << std::endl;
        return;  
    }

    if (opponent->grid.attack(x, y)) {
        std::cout << "Hit!" << std::endl;
    } else {
        std::cout << "Miss!" << std::endl;
    }

    std::cout << "Your grid after the move:" << std::endl;
    grid.printGrid();  
    std::cout << "Opponent's grid after the move:" << std::endl;
    opponent->grid.printGrid();  
}

bool Player::allShipsSunk() const {
    for (int i = 0; i < 5; i++) {
        if (ships[i] != nullptr && !ships[i]->isSunk()) {
            return false;  
        }
    }
    return true; 
}

void Player::displayMyGrid() const {
    grid.printGrid();
}
