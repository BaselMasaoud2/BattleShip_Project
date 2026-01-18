#ifndef PLAYER_H
#define PLAYER_H

#include "Ship.h"
#include "Grid.h"

class Player {
protected:
    char* playerName;
    Ship* ships[5];
    Grid grid;

public:
    Player(const char* name);
    virtual ~Player();
    virtual void placeAllShips();
    virtual void makeMove(Player* opponent);
    bool allShipsSunk() const;
    void displayMyGrid() const;
};

#endif