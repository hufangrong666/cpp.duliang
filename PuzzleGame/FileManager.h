#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <string>
#include "PuzzleBoard.h"

class FileManager
{
public:
    // 保存棋盘数据到文件
    static bool saveBoard(const std::string& filePath, const PuzzleBoard& board);
    // 从文件读取棋盘数据
    static bool loadBoard(const std::string& filePath, PuzzleBoard& board);
    // 判断文件是否存在
    static bool fileExists(const std::string& filePath);
};

#endif