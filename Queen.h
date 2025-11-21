#pragma once
#include "ChessBase.h"
#include <iostream>

class Queen : public ChessBase
{
public:
    Queen(char xPos, char yPos);
    char GetName() const override;
};

Queen::Queen(char xPos, char yPos)
    : ChessBase(xPos, yPos)
{
    std::cout << "New Queen created" << std::endl;
}

char Queen::GetName() const
{
    return 'Q';
}