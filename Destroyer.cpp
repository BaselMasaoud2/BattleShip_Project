#include "Destroyer.h"
#include "Grid.h"

Destroyer::Destroyer() : Ship("Destroyer", 2, 'D') {}  // הוספנו 'D' כסמל

void Destroyer::placeShip(Grid& grid, int row, int col, char direction) {
    grid.placeShip(row, col, getSize(), (direction == 'H'), getSymbol());
}