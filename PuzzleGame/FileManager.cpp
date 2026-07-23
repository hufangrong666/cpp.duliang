#include "FileManager.h"
#include <fstream>
#include <iostream>

bool FileManager::saveBoard(const std::string& filePath, const PuzzleBoard& board)
{
    std::ofstream out(filePath);
    if (!out.is_open())
        return false;

    for (int y = 0; y < BOARD_SIZE; y++)
    {
        for (int x = 0; x < BOARD_SIZE; x++)
        {
            out << board.getPiece(x, y).getNumber() << " ";
        }
        out << "\n";
    }
    int bx, by;
    board.getBlankPos(bx, by);
    out << bx << " " << by;
    out.close();
    return true;
}

bool FileManager::loadBoard(const std::string& filePath, PuzzleBoard& board)
{
    std::ifstream in(filePath);
    if (!in.is_open())
        return false;

    int temp[BOARD_SIZE][BOARD_SIZE];
    int num;
    for (int y = 0; y < BOARD_SIZE; y++)
    {
        for (int x = 0; x < BOARD_SIZE; x++)
        {
            in >> num;
            temp[y][x] = num;
        }
    }
    int bx, by;
    in >> bx >> by;
    in.close();

    // ÷ÿ÷√∆Â≈Ã≤¢∏≥÷µ
    board.initBoard();
    for (int y = 0; y < BOARD_SIZE; y++)
    {
        for (int x = 0; x < BOARD_SIZE; x++)
        {
            int oldNum = board.getPiece(x, y).getNumber();
            if (oldNum != temp[y][x])
            {
                for (int ty2 = 0; ty2 < BOARD_SIZE; ty2++)
                {
                    for (int tx2 = 0; tx2 < BOARD_SIZE; tx2++)
                    {
                        if (board.getPiece(tx2, ty2).getNumber() == temp[y][x])
                        {
                            board.swapPieces(x, y, tx2, ty2);
                            goto endLoop;
                        }
                    }
                }
            endLoop:;
            }
        }
    }
    return true;
}

bool FileManager::fileExists(const std::string& filePath)
{
    std::ifstream f(filePath);
    return f.good();
}