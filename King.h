#pragma once
#include "ChessBase.h"
#include <iostream>

class King : public ChessBase
{
public:
    King(char xPos, char yPos);
    char GetName() const override;
};

King::King(char xPos, char yPos)
    : ChessBase(xPos, yPos)
{
    std::cout << "New King created" << std::endl;
}

char King::GetName() const
{
    return 'K';
}

