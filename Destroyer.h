#ifndef DESTROYER_H
#define DESTROYER_H

#include "Ship.h"

class Destroyer : public Ship {
public:
    Destroyer();
    void placeShip(Grid& grid, int row, int col, char direction) override; 
};

#endif
