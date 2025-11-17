#include "Player.h"
#include <iostream>

Player::Player(const std::string& name, int hp)
    : m_name(name), m_hp(hp), m_level(1), m_xp(0), m_xpToLevel(50) // initial XP threshold
{
    std::cout << "[Player] Created: " << m_name << " with " << m_hp << " HP.\n";
}

std::string Player::GetName() const { return m_name; }
int Player::GetHP() const { return m_hp; }
int Player::GetLevel() const { return m_level; }
int Player::GetXP() const { return m_xp; }
int Player::GetXPToLevel() const { return m_xpToLevel; }
std::string Player::GetWeaponName() const {
    return m_weapon ? m_weapon->GetName() : "None";
}

/* --- Gameplay --- */

void Player::EquipWeapon(std::unique_ptr<WeaponBase> weapon) {
    if (weapon) {
        std::cout << "[Player] " << m_name << " equipped a "
            << RarityToString(weapon->GetRarity()) << " "
            << weapon->GetName() << " (Damage: "
            << weapon->GetDamage() << ")\n";
        m_weapon = std::move(weapon);
    }
}

int Player::Attack() {
    int dmg = m_weapon->Attack();
    std::cout << "[Player] " << m_name << " attacks for " << dmg << " damage!\n";
    return dmg;
}

void Player::TakeDamage(int dmg) {
    m_hp -= dmg;
    if (m_hp < 0) m_hp = 0;
    std::cout << "[Player] " << m_name << " took " << dmg << " damage! (HP: " << m_hp << ")\n";
}

void Player::Heal(int amount) {
    m_hp += amount;
    if (m_hp > 100 + (m_level - 1) * 10)  // cap based on level
        m_hp = 100 + (m_level - 1) * 10;
    std::cout << "[Player] " << m_name << " healed for " << amount
        << ". (HP: " << m_hp << ")\n";
}

void Player::GainXP(int amount) {
    m_xp += amount;
    std::cout << "[Player] Gained " << amount << " XP. (" << m_xp << "/" << m_xpToLevel << ")\n";

    if (m_xp >= m_xpToLevel)
        LevelUp();
}

void Player::LevelUp() {
    m_xp -= m_xpToLevel;
    m_level++;
    m_xpToLevel += 20; // increase XP needed each level
    m_hp += 30; // small HP boost
    std::cout << "\n " << m_name << " leveled up! Now level " << m_level << "!\n";
    std::cout << "HP increased to " << m_hp << ". XP to next level: " << m_xpToLevel << "\n\n";
}

bool Player::IsAlive() const { return m_hp > 0; }

void Player::PrintStatus() const {
    std::cout << "---------------------------\n";
    std::cout << "Player: " << m_name << "\n";
    std::cout << "HP: " << m_hp << "\n";
    std::cout << "Level: " << m_level << "\n";
    std::cout << "XP: " << m_xp << "/" << m_xpToLevel << "\n";
    std::cout << "Weapon: " << GetWeaponName() << "\n";
    std::cout << "---------------------------\n";
}
