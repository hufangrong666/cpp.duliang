#include "PuzzleBoard.h"
#include <cstdlib>
#include <ctime>
#include <algorithm>

PuzzleBoard::PuzzleBoard()
{
    initBoard();
}

void PuzzleBoard::initBoard()
{
    int num = 1;
    for (int y = 0; y < BOARD_SIZE; y++)
    {
        for (int x = 0; x < BOARD_SIZE; x++)
        {
            if (y == BOARD_SIZE - 1 && x == BOARD_SIZE - 1)
            {
                board[y][x] = Piece(0, x, y);
                blankX = x;
                blankY = y;
            }
            else
            {
                board[y][x] = Piece(num++, x, y);
            }
        }
    }
}

void PuzzleBoard::swapPieces(int x1, int y1, int x2, int y2)
{
    std::swap(board[y1][x1], board[y2][x2]);

    if (board[y1][x1].isBlank())
    {
        blankX = x1;
        blankY = y1;
    }
    else if (board[y2][x2].isBlank())
    {
        blankX = x2;
        blankY = y2;
    }

    board[y1][x1].setPosition(x1, y1);
    board[y2][x2].setPosition(x2, y2);
}

int PuzzleBoard::countInversions() const
{
    int inversions = 0;
    int arr[BOARD_SIZE * BOARD_SIZE - 1];
    int idx = 0;

    for (int y = 0; y < BOARD_SIZE; y++)
    {
        for (int x = 0; x < BOARD_SIZE; x++)
        {
            if (!board[y][x].isBlank())
            {
                arr[idx++] = board[y][x].getNumber();
            }
        }
    }

    for (int i = 0; i < idx; i++)
    {
        for (int j = i + 1; j < idx; j++)
        {
            if (arr[i] > arr[j])
                inversions++;
        }
    }
    return inversions;
}

void PuzzleBoard::shuffleBoard()
{
    srand((unsigned int)time(nullptr));

    for (int i = 0; i < 100; i++)
    {
        int dir = rand() % 4;
        switch (dir)
        {
        case 0: movePiece('w'); break;
        case 1: movePiece('s'); break;
        case 2: movePiece('a'); break;
        case 3: movePiece('d'); break;
        }
    }

    if (countInversions() % 2 != 0)
    {
        for (int y = 0; y < BOARD_SIZE; y++)
        {
            for (int x = 0; x < BOARD_SIZE; x++)
            {
                if (!board[y][x].isBlank())
                {
                    for (int k = y; k < BOARD_SIZE; k++)
                    {
                        for (int l = (k == y ? x + 1 : 0); l < BOARD_SIZE; l++)
                        {
                            if (!board[k][l].isBlank())
                            {
                                swapPieces(x, y, l, k);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
}

bool PuzzleBoard::movePiece(char direction)
{
    int newX = blankX;
    int newY = blankY;

    switch (direction)
    {
    case 'w': newY++; break;
    case 's': newY--; break;
    case 'a': newX++; break;
    case 'd': newX--; break;
    default: return false;
    }

    if (newX < 0 || newX >= BOARD_SIZE || newY < 0 || newY >= BOARD_SIZE)
    {
        return false;
    }

    swapPieces(blankX, blankY, newX, newY);
    return true;
}

bool PuzzleBoard::isWin() const
{
    int expectedNum = 1;
    for (int y = 0; y < BOARD_SIZE; y++)
    {
        for (int x = 0; x < BOARD_SIZE; x++)
        {
            if (y == BOARD_SIZE - 1 && x == BOARD_SIZE - 1)
            {
                if (!board[y][x].isBlank())
                    return false;
            }
            else
            {
                if (board[y][x].getNumber() != expectedNum++)
                    return false;
            }
        }
    }
    return true;
}

const Piece& PuzzleBoard::getPiece(int x, int y) const
{
    return board[y][x];
}

void PuzzleBoard::getBlankPos(int& x, int& y) const
{
    x = blankX;
    y = blankY;
}