#pragma once
#include "ChessBase.h"
#include <iostream>

class Bishop : public ChessBase
{
public:
    Bishop(char xPos, char yPos);
    char GetName() const override;
};

Bishop::Bishop(char xPos, char yPos)
    : ChessBase(xPos, yPos)
{
    std::cout << "New Bishop created" << std::endl;
}

char Bishop::GetName() const
{
    return 'B';
}
