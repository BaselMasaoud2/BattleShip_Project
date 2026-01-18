#ifndef SUBMARINE_H
#define SUBMARINE_H

#include "Ship.h"

class Submarine : public Ship {
public:
    Submarine();
    void placeShip(Grid& grid, int row, int col, char direction) override; 
};

#endif