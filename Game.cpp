#include "Game.h"
#include <cstring>

Game::Game(Player* p1, Player* p2) : player1(p1), player2(p2) {}

void Game::setup() {
    player1->placeAllShips();
    player2->placeAllShips();
}

void Game::start() {
    while (!isGameOver()) {
        player1->makeMove(player2);
        player2->makeMove(player1);
    }
}

bool Game::isGameOver() const {
    return player1->allShipsSunk() || player2->allShipsSunk();
}
