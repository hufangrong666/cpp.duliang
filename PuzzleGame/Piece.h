#ifndef PIECE_H
#define PIECE_H

class Piece
{
private:
    int number;
    int posX;
    int posY;
public:
    Piece();
    Piece(int num, int x, int y);

    void setPosition(int x, int y);
    int getNumber() const;
    int getX() const;
    int getY() const;
    bool isBlank() const;
};

#endif