#ifndef GAME_H
#define GAME_H

#include "GameBase.h"
#include "PuzzleBoard.h"
#include "GameUI.h"
#include "FileManager.h"
#include <string>

class Game : public GameBase
{
private:
    PuzzleBoard board;
    GameUI ui;
    bool gameOver;
    const std::string savePath = "save.dat";
public:
    Game();
    void startGame() override;
    void update() override;
    bool isGameOver() const override;
    void saveGame(const std::string& path) const override;
    bool loadGame(const std::string& path) override;
};

#endif