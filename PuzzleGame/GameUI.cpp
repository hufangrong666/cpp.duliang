#include "GameUI.h"
#include <iostream>
#include <iomanip>
#include <cstdlib>

void GameUI::clearScreen()
{
    system("cls");
}

void GameUI::renderBoard(const PuzzleBoard& board)
{
    clearScreen();
    std::cout << "==================== 滑块拼图游戏 ====================\n";
    std::cout << "操作说明：w(上) s(下) a(左) d(右) | S存档 l读档 q退出\n\n";

    for (int y = 0; y < BOARD_SIZE; y++)
    {
        for (int x = 0; x < BOARD_SIZE; x++)
        {
            int num = board.getPiece(x, y).getNumber();
            if (num == 0)
                std::cout << std::setw(4) << "□";
            else
                std::cout << std::setw(4) << num;
        }
        std::cout << "\n\n";
    }
    std::cout << "======================================================\n";
    std::cout << "请输入操作指令：";
}

void GameUI::showTip(const std::string& msg)
{
    std::cout << "\n【提示】" << msg << "\n按回车继续...";
    std::cin.get();
    std::cin.get();
}

void GameUI::showWinScreen()
{
    clearScreen();
    std::cout << "==================== 恭喜通关！ ====================\n";
    std::cout << "所有拼图已归位，游戏胜利！\n";
    std::cout << "====================================================\n";
}

void GameUI::showMainMenu()
{
    clearScreen();
    std::cout << "========== 拼图游戏主菜单 ==========\n";
    std::cout << "1. 开始新游戏\n";
    std::cout << "2. 读取存档\n";
    std::cout << "0. 退出程序\n";
    std::cout << "====================================\n";
    std::cout << "请输入选项：";
}