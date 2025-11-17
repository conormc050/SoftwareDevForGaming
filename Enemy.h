#pragma once
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

class Enemy {
private:
    int m_stage;
    int m_hp;
    int m_baseDamage;

public:
    Enemy(int stage);

    int Attack();
    void TakeDamage(int dmg);
    bool IsAlive() const;
    int GetHP() const;
    int GetStage() const;
    void PrintStatus() const;
};
