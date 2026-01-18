#include "Cruiser.h"
#include "Grid.h"

Cruiser::Cruiser() : Ship("Cruiser", 3, 'R') {}  

void Cruiser::placeShip(Grid& grid, int row, int col, char direction) {
    grid.placeShip(row, col, getSize(), (direction == 'H'), getSymbol());
}