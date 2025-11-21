#pragma once
#include "ChessBase.h"
#include <iostream>

class Knight : public ChessBase
{
public:
    Knight(char xPos, char yPos);
    char GetName() const override;
};

Knight::Knight(char xPos, char yPos)
    : ChessBase(xPos, yPos)
{
    std::cout << "New King created" << std::endl;
}

char Knight::GetName() const
{
    return 'K';
}
