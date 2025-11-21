#pragma once
#include "ChessBase.h"
#include <iostream>

class Rook : public ChessBase
{
public:
    Rook(char xPos, char yPos);
    char GetName() const override;
};

Rook::Rook(char xPos, char yPos)
    : ChessBase(xPos, yPos)
{
    std::cout << "New Rook created" << std::endl;
}

char Rook::GetName() const
{
    return 'R';
}