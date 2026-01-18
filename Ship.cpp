#include "Ship.h"
#include <cstring>
#include <iostream>

Ship::Ship(const char* shipName, int shipSize, char shipSymbol) {
    name = new char[strlen(shipName) + 1];
    strcpy(name, shipName);
    size = shipSize;
    symbol = shipSymbol;  
    hitsTaken = 0;
}

Ship::~Ship() {
    delete[] name;
}

void Ship::takeHit() {
    hitsTaken++;
    std::cout << name << " got hit!" << std::endl;
}

bool Ship::isSunk() const {
    return hitsTaken >= size;  
}

int Ship::getSize() const {
    return size;
}

char Ship::getSymbol() const {
    return symbol;
}
