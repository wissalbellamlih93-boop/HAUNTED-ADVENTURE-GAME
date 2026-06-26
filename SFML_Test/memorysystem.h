#ifndef MEMORYSYSTEM_H
#define MEMORYSYSTEM_H

#include <string>
#include "Player.h"

class MemorySystem {
public:
    void ApplyHauntedChanges(Player &player);
    std::string GetIntroMessage(const Player &player);
    std::string GetDeathMessage(const Player &player);
};

#endif

