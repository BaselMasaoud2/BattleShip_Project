#ifndef CRUISER_H
#define CRUISER_H

#include "Ship.h"

class Cruiser : public Ship {
public:
    Cruiser();
    void placeShip(Grid& grid, int row, int col, char direction) override;  
};

#endif