#include "Enemy.h"
#include "Enemy.h"
#include <iostream>
#include <random>

Enemy::Enemy(int stage)
    : m_stage(stage)
{
    // Scale HP and damage with stage
    m_hp = 20 + (stage * 10);
    m_baseDamage = 8 + (stage * 3);

    std::cout << "[Enemy] Stage " << m_stage << " enemy appeared! "
        << "(HP: " << m_hp << ", Damage: " << m_baseDamage;
}

int Enemy::Attack() {
    //attack value
    srand(static_cast<unsigned>(time(nullptr)));
    int attackPower = m_baseDamage;

    std::cout << "[Enemy] Attacks for " << attackPower << " damage!\n";
    return attackPower;
}

void Enemy::TakeDamage(int dmg) {
    m_hp -= dmg;
    if (m_hp < 0) m_hp = 0;
    std::cout << "[Enemy] Took " << dmg << " damage! (HP: " << m_hp << ")\n";
}

bool Enemy::IsAlive() const {
    return m_hp > 0;
}

int Enemy::GetHP() const {
    return m_hp;
}

int Enemy::GetStage() const {
    return m_stage;
}

void Enemy::PrintStatus() const {
    std::cout << "---------------------------\n";
    std::cout << "Enemy (Stage " << m_stage << ")\n";
    std::cout << "HP: " << m_hp << "\n";
    std::cout << "---------------------------\n";
}
