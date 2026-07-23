#include "Piece.h"

Piece::Piece()
    : number(0), posX(0), posY(0)
{
}

Piece::Piece(int num, int x, int y)
    : number(num), posX(x), posY(y)
{
}

void Piece::setPosition(int x, int y)
{
    posX = x;
    posY = y;
}

int Piece::getNumber() const
{
    return number;
}

int Piece::getX() const
{
    return posX;
}

int Piece::getY() const
{
    return posY;
}

bool Piece::isBlank() const
{
    return number == 0;
}