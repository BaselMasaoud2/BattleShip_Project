#include "Game.h"
#include "Player.h"
#include "Carrier.h"
#include "Battleship.h"
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(std::time(nullptr));

    Player* player1 = new Player("Player 1");
    Player* player2 = new Player("Player 2");

    Game game(player1, player2);
    game.setup();
    game.start();

    delete player1;
    delete player2;

    return 0;
}
