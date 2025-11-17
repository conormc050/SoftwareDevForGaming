#include "WeaponFactory.h"
#include <cstdlib>
#include <ctime>

std::unique_ptr<WeaponBase> WeaponFactory::CreateRandomWeapon(int stage) {
    // Choose weapon type
    int type = rand() % 3;
    std::string name;
    int baseDamage = 7 + stage * 4;

    switch (type) {
    case 0: name = "Sword"; break;
    case 1: name = "Axe"; break;
    case 2: name = "Club"; break;
    }

    // Random rarity
    int roll = rand() % 100;
    Rarity rarity;
    if (roll < 50) rarity = Rarity::Common;
    else if (roll < 80) rarity = Rarity::Rare;
    else rarity = Rarity::Epic;

    // Weapon type modifiers
    if (name == "Sword") baseDamage += 4;
    else if (name == "Axe") baseDamage += 2;
    else if (name == "Club") baseDamage += 0;

    // Rarity modifiers
    switch (rarity) {
    case Rarity::Common: baseDamage += 0; break;
    case Rarity::Rare: baseDamage += 3; break;
    case Rarity::Epic: baseDamage += 6; break;
	case Rarity::Legendary: baseDamage += 10; break;
	case Rarity::Mythic: baseDamage += 20; break;
    }

    return std::make_unique<WeaponBase>(name, baseDamage, rarity);
}
