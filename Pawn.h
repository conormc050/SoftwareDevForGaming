#pragma once
#include "ChessBase.h"
#include <iostream>

class Pawn : public ChessBase
{
public:
    Pawn(char xPos, char yPos);
    char GetName() const override;
};

Pawn::Pawn(char xPos, char yPos)
    : ChessBase(xPos, yPos)
{
    std::cout << "New Pawn created" << std::endl;
}

char Pawn::GetName() const
{
    return 'P';
}
