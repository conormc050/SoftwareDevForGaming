#include "WeaponBase.h"
#include <iostream>

WeaponBase::WeaponBase(const std::string& name, int baseDamage, Rarity rarity)
    : m_name(name), m_baseDamage(baseDamage), m_rarity(rarity)
{
    std::cout << "[WeaponBase] Created weapon: " << m_name
        << " (Damage: " << m_baseDamage << ")\n";
}

WeaponBase::~WeaponBase()
{
    std::cout << "[WeaponBase] Destroying weapon: " << m_name << "\n";
}

int WeaponBase::Attack()
{
    std::cout << "[WeaponBase] " << m_name
        << " attacks for " << m_baseDamage << " damage.\n";
    return m_baseDamage;
}

int WeaponBase::GetDamage() const { return m_baseDamage; }
std::string WeaponBase::GetName() const { return m_name; }
Rarity WeaponBase::GetRarity() const { return m_rarity; }
