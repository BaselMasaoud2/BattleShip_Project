#include "Battleship.h"
#include "Grid.h"

Battleship::Battleship() : Ship("Battleship", 4, 'B') {}  

void Battleship::placeShip(Grid& grid, int row, int col, char direction) {
    grid.placeShip(row, col, getSize(), (direction == 'H'), getSymbol());
}