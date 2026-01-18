#ifndef BATTLESHIP_H
#define BATTLESHIP_H

#include "Ship.h"

class Battleship : public Ship {
public:
    Battleship();
    void placeShip(Grid& grid, int row, int col, char direction) override;  
};

#endif