#ifndef GAMEUI_H
#define GAMEUI_H

#include "PuzzleBoard.h"
#include <string>

class GameUI
{
public:
    // 绘制完整棋盘界面
    void renderBoard(const PuzzleBoard& board);
    // 打印提示文字
    void showTip(const std::string& msg);
    // 打印胜利界面
    void showWinScreen();
    // 打印主菜单
    void showMainMenu();
    // 清屏封装，兼容Windows
    void clearScreen();
};

#endif