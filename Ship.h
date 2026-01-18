#ifndef SHIP_H
#define SHIP_H

class Grid;

class Ship {
protected:
    char* name;
    int size;
    int hitsTaken;
    char symbol; 

public:
    Ship(const char* shipName, int shipSize, char shipSymbol);
    virtual ~Ship();
    void takeHit();
    bool isSunk() const;
    virtual void placeShip(Grid& grid, int row, int col, char direction) = 0;
    int getSize() const;      
    char getSymbol() const;  
};

#endif
