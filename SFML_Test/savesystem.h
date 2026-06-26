#ifndef SAVESYSTEM_H
#define SAVESYSTEM_H

#include "Player.h"
#include <string>

class SaveSystem {
private:
    std::string savePath;
public:
    SaveSystem();
    bool Save(const Player &player);
    bool Load(Player &player);
};

#endif

