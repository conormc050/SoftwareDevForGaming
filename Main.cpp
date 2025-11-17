#include "GameManager.h"

int main() {
    srand(static_cast<unsigned>(time(nullptr)));

    GameManager game;
    game.StartGame();

    return 0;
}
