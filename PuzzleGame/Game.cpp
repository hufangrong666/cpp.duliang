#include "Game.h"
#include <iostream>

Game::Game()
    : gameOver(false)
{
}

void Game::startGame()
{
    ui.showMainMenu();
    char opt;
    std::cin >> opt;
    if (opt == '1')
    {
        board.shuffleBoard();
        gameOver = false;
        // 游戏主循环
        while (!gameOver)
        {
            ui.renderBoard(board);
            char op;
            std::cin >> op;
            update();
            switch (op)
            {
            case 'w':
            case 's':
            case 'a':
            case 'd':
                if (!board.movePiece(op))
                    ui.showTip("当前方向无法移动！");
                break;
            case 'S': // 大写S存档，解决和向下s冲突
                saveGame(savePath);
                ui.showTip("存档成功！");
                break;
            case 'l':
                if (loadGame(savePath))
                    ui.showTip("读档成功！");
                else
                    ui.showTip("无存档文件！");
                break;
            case 'q':
                gameOver = true;
                break;
            default:
                ui.showTip("无效指令，请重新输入！");
                break;
            }
            if (board.isWin())
            {
                gameOver = true;
                ui.showWinScreen();
            }
        }
    }
    else if (opt == '2')
    {
        if (FileManager::fileExists(savePath))
        {
            loadGame(savePath);
            startGame();
        }
        else
        {
            ui.showTip("不存在存档文件，将返回主菜单");
            startGame();
        }
    }
    else if (opt == '0')
    {
        ui.showTip("游戏退出");
        return;
    }
    else
    {
        ui.showTip("输入错误，返回菜单");
        startGame();
    }
}

void Game::update()
{
    // 预留拓展：步数统计、计时等更新逻辑
}

bool Game::isGameOver() const
{
    return gameOver;
}

void Game::saveGame(const std::string& path) const
{
    FileManager::saveBoard(path, board);
}

bool Game::loadGame(const std::string& path)
{
    return FileManager::loadBoard(path, board);
}