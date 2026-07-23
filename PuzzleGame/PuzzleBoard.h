#ifndef PUZZLEBOARD_H
#define PUZZLEBOARD_H

#include "Piece.h"
constexpr int BOARD_SIZE = 3;

class PuzzleBoard
{
private:
    Piece board[BOARD_SIZE][BOARD_SIZE];//°üº¬¹ØÏµ
    int blankX;
    int blankY;

    int countInversions() const;
public:
    PuzzleBoard();
    void initBoard();
    void swapPieces(int x1, int y1, int x2, int y2);
    void shuffleBoard();
    bool movePiece(char direction);
    bool isWin() const;
    const Piece& getPiece(int x, int y) const;
    void getBlankPos(int& x, int& y) const;
};

#endif