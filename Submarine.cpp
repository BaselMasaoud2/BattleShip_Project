#include "Submarine.h"
#include "Grid.h"

Submarine::Submarine() : Ship("Submarine", 3, 'S') {}  

void Submarine::placeShip(Grid& grid, int row, int col, char direction) {
    grid.placeShip(row, col, getSize(), (direction == 'H'), getSymbol());
}