#pragma once
#include <iostream>
#include <string>

// Enum for weapon rarity
enum class Rarity {
    Common,
    Rare,
    Epic,
    Legendary, 
    Mythic
};

// Converts rarity to string
inline std::string RarityToString(Rarity r) {
    switch (r) {
    case Rarity::Common: return "Common";
    case Rarity::Rare: return "Rare";
    case Rarity::Epic: return "Epic";
	case Rarity::Legendary: return "Legendary";
	case Rarity::Mythic: return "Mythic";
    }
    return "Unknown";
}

// Base weapon class
class WeaponBase {
protected:
    std::string m_name;
    int m_baseDamage;
    Rarity m_rarity;

public:
    WeaponBase(const std::string& name, int baseDamage, Rarity rarity);
    virtual ~WeaponBase();

    virtual int Attack();
    virtual int GetDamage() const;
    std::string GetName() const;
    Rarity GetRarity() const;
};
