#ifndef CARRIER_H
#define CARRIER_H

#include "Ship.h"

class Carrier : public Ship {
public:
    Carrier();
    void placeShip(Grid& grid, int row, int col, char direction) override;
};

#endif
