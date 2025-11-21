#include <iostream>
#include <vector>
#include "ChessBase.h"
#include "Pawn.h"
#include "Rook.h"
#include "Knight.h"
#include "Bishop.h"
#include "Queen.h"
#include "King.h"

const int size = 8; // chess board is 8x8
std::vector<ChessBase*> pieces; // vector to store pieces

void printGrid() {
    std::cout << std::endl;
    std::cout << " ";
    int i = 1, j;

    std::cout << std::endl;
    for (i = 0; i <= 2 * size; i++) {
        if (i % 2 != 0)
            std::cout << size - i / 2;

        for (j = 0; j <= 2 * size; j++) {
            if (i % 2 == 0)
            {
                if (j == 0)
                    std::cout << " ";
                if (j % 2 == 0)
                    std::cout << " ";
                else std::cout << "---";
            }
            else {
                if (j % 2 == 0)
                    std::cout << "|";
                else {
                    int pos = i / 2 * size + j / 2;
                    bool foundPiece = false;

                    for (const auto piece : pieces)
                    {
                        if (piece->GetPos() == pos)
                        {
                            std::cout << " " << piece->GetName() << " ";
                            foundPiece = true;
                        }
                    }

                    if (!foundPiece)
                        std::cout << "   ";
                }
            }
        }

        std::cout << std::endl;
    }

    std::cout << " ";

    // print last row with letters
    for (j = 0, i = 0; j <= 4 * size; j++) {
        if (j % 4 == 2)
            std::cout << (char)('A' + i++);
        else
            std::cout << " ";
    }
    std::cout << std::endl;
}

int main() {

    ChessBase* chessPiece_ptr = nullptr;
    // 8 Pawns on row 7
    for (size_t i = 0; i < 8; i++)
    {
        chessPiece_ptr = new Pawn('7', (char)('A' + i));
        pieces.push_back(chessPiece_ptr);
    }

    // Rooks on row 8
    for (size_t i = 0; i < 2; i++)
    {
        chessPiece_ptr = new Rook('8', (char)('A' + i * 7));
        pieces.push_back(chessPiece_ptr);
    }

    // Knights on row 8
    for (size_t i = 0; i < 2; i++)
    {
        chessPiece_ptr = new Knight('8', (char)('B' + i * 5));
        pieces.push_back(chessPiece_ptr);
    }

    // Bishops on row 8
    for (size_t i = 0; i < 2; i++)
    {
        chessPiece_ptr = new Bishop('8', (char)('C' + i * 3));
        pieces.push_back(chessPiece_ptr);
    }

    // Queen (8D) and King (8E)
    pieces.push_back(new Queen('8', 'D'));
    pieces.push_back(new King('8', 'E'));

    //black side?
    // 8 pawns on row 2
    for (size_t i = 0; i < 8; i++)
    {
        pieces.push_back(new Pawn('2', (char)('A' + i)));
    }

    // Rooks on row 1
    for (size_t i = 0; i < 2; i++)
    {
        pieces.push_back(new Rook('1', (char)('A' + i * 7)));
    }

    // Knights on row 1
    for (size_t i = 0; i < 2; i++)
    {
        pieces.push_back(new Knight('1', (char)('B' + i * 5)));
    }

    // Bishops on row 1
    for (size_t i = 0; i < 2; i++)
    {
        pieces.push_back(new Bishop('1', (char)('C' + i * 3)));
    }

    // Queen & King on row 1
    pieces.push_back(new Queen('1', 'D'));
    pieces.push_back(new King('1', 'E'));
    printGrid();
    pieces.clear();
    return 0;
}
