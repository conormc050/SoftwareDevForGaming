#pragma once
#include <memory>
#include <string>
#include "WeaponBase.h"

// Factory to create weapons based on stage and random rarity
class WeaponFactory {
public:
    static std::unique_ptr<WeaponBase> CreateRandomWeapon(int stage);
};
