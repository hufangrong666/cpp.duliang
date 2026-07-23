#ifndef GAMEBASE_H
#define GAMEBASE_H

#include <string>
class GameBase
{
public:
    virtual ~GameBase() = default;
    virtual void startGame() = 0;
    virtual void update() = 0;
    virtual bool isGameOver() const = 0;
    virtual void saveGame(const std::string& path) const = 0;
    virtual bool loadGame(const std::string& path) = 0;
};

#endif