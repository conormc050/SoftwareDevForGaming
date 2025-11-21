#pragma once
#define SIZE 8

class ChessBase
{
protected:
    int pos;    // 0–63 board position
public:
    ChessBase(char xPos, char yPos)
    {
        int x = '8' - xPos;   // converts row char to number 0–7
        int y = yPos - 'A';   // converts column letter to 0–7
        pos = x * SIZE + y;
    }

    virtual char GetName() const = 0;   // pure virtual

    int GetPos() const
    {
        return pos;
    }
};
