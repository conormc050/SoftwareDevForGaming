#include "GameManager.h"
#include <iostream>
#include <limits>
#include <cstdlib>
#include <ctime>

GameManager::GameManager()
    : m_stage(1)
{
    std::string name;
    std::cout << "Enter your hero's name: ";
    std::getline(std::cin, name);
    m_player = std::make_unique<Player>(name, 100);

    // Give starting weapon
    m_player->EquipWeapon(std::make_unique<WeaponBase>("Broken Sword", 7, Rarity::Common));
}

void GameManager::StartGame() {
    std::cout << "\n=== WELCOME TO MY GAME cuh ===\n";

    while (m_player->IsAlive()) {
        std::cout << "\n--- STAGE " << m_stage << " ---\n";
        Enemy enemy(m_stage);

        Combat(enemy);

        if (!m_player->IsAlive()) {
            std::cout << "\n " << m_player->GetName() << " Got to stage: " << m_stage << "!\n";
            break;
        }

        // Victory
        int xpReward = 30 + (m_stage * 10);
        std::cout << "\n Enemy defeated! You gain " << xpReward << " XP.\n";
        m_player->GainXP(xpReward);

        PostBattleMenu();
        m_stage++;
    }

    std::cout << "\n=== GAME OVER ===\n";
}

void GameManager::Combat(Enemy& enemy) {
    while (enemy.IsAlive() && m_player->IsAlive()) {
        m_player->PrintStatus();
        enemy.PrintStatus();

        std::cout << "\nChoose your action:\n";
        std::cout << "1. Attack\n";
        std::cout << "2. Block\n> ";

        int choice;
        std::cin >> choice;
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        if (choice == 1) {
            int dmg = m_player->Attack();
            enemy.TakeDamage(dmg);
        }
        else if (choice == 2) {
            std::cout << "[Player] You brace for an attack and reduce incoming damage!\n";
        }

        if (!enemy.IsAlive()) break;

        // Enemy turn
        int enemyDmg = enemy.Attack();
        if (choice == 2) enemyDmg /= 2; // Block halves damage
        m_player->TakeDamage(enemyDmg);
    }
}

void GameManager::PostBattleMenu() {

	//let the player choose to rest or loot
    int choice = 0;
    while (choice != 1 && choice != 2) {
        std::cout << "\nAfter battle, choose an action:\n";
        std::cout << "1. Rest\n";
        std::cout << "2. Loot (Find a new weapon)\n> ";
        std::cin >> choice;
    }

    if (choice == 1) {
        m_player->Heal(30);
    }
    else {
        auto newWeapon = WeaponFactory::CreateRandomWeapon(m_stage);
        std::cout << "[Loot] You found a "
            << RarityToString(newWeapon->GetRarity()) << " "
            << newWeapon->GetName() << "!\n";

        std::cout << "equip? (y/n): ";
        char equip;
        std::cin >> equip;
        if (equip == 'y' || equip == 'Y') {
            m_player->EquipWeapon(std::move(newWeapon));
        }
        else {
            std::cout << "Oops.\n";
        }
    }
}
