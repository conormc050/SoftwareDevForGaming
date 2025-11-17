#pragma once
#include <memory>
#include "Player.h"
#include "Enemy.h"
#include "WeaponFactory.h"

class GameManager {
private:
    std::unique_ptr<Player> m_player;
    int m_stage;

    void Combat(Enemy& enemy);
    void PostBattleMenu();

public:
    GameManager();
    void StartGame();
};
