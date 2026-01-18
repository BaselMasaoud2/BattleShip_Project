#include "Grid.h"
#include <iostream>
#include <cstring>

Grid::Grid() {
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            cells[i][j] = '~';
        }
    }
}

bool Grid::isTileOccupied(int row, int col) const {
    return cells[row][col] == 'S' || cells[row][col] == 'X';
}

bool Grid::inBounds(int row, int col, int shipSize, bool horizontal) const {
    if (horizontal) {
        return col + shipSize <= 10;
    } else {
        return row + shipSize <= 10;
    }
}

bool Grid::canPlaceShip(int row, int col, int shipSize, bool horizontal) const {
    if (!inBounds(row, col, shipSize, horizontal)) {
        return false;
    }

    for (int i = 0; i < shipSize; i++) {
        if (horizontal) {
            if (isTileOccupied(row, col + i)) {
                return false;
            }
        } else {
            if (isTileOccupied(row + i, col)) {
                return false;
            }
        }
    }

    return true;
}

void Grid::placeShip(int row, int col, int shipSize, bool horizontal, char symbol) {
    for (int i = 0; i < shipSize; i++) {
        if (horizontal) {
            cells[row][col + i] = symbol;
        } else {
            cells[row + i][col] = symbol;
        }
    }
}

void Grid::markHit(int row, int col) {
    cells[row][col] = 'X';
}

void Grid::markMiss(int row, int col) {
    cells[row][col] = 'M';
}

char Grid::getCell(int row, int col) const {
    return cells[row][col];
}

void Grid::printGrid() const {
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            std::cout << cells[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

bool Grid::attack(int row, int col) {
    if (cells[row][col] != '~') {  
        cells[row][col] = 'X';  
        return true;  
    }
    cells[row][col] = 'O';  
    return false;  
}
