#pragma once
#include <iostream>
#include <string>
#include <memory>
#include "WeaponBase.h"

class Player {
private:
    std::string m_name;
    int m_hp;
    int m_level;
    int m_xp;
    int m_xpToLevel;
    std::unique_ptr<WeaponBase> m_weapon;

public:
    Player(const std::string& name, int hp);

	//getters for player attributes
    std::string GetName() const;
    int GetHP() const;
    int GetLevel() const;
    int GetXP() const;
    int GetXPToLevel() const;
    std::string GetWeaponName() const;

	// Gameplay mechanics
    void EquipWeapon(std::unique_ptr<WeaponBase> weapon);
    int Attack();
    void TakeDamage(int dmg);
    void Heal(int amount);
    void GainXP(int amount);
    bool IsAlive() const;
    void LevelUp();

    // Display current status
    void PrintStatus() const;
};
