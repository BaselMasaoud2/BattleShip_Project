#include "Carrier.h"
#include "Grid.h"

Carrier::Carrier() : Ship("Carrier", 5, 'C') {}  

void Carrier::placeShip(Grid& grid, int row, int col, char direction) {
    grid.placeShip(row, col, getSize(), (direction == 'H'), getSymbol());
}
