#ifndef WORLD_H
#define WORLD_H

#include <string>
#include "Player.h"

class World {
private:
    int currentRoom;
public:
    World();
    void Reset();
        void SetCurrentRoom(int room);
        int GetCurrentRoom() const;
    void DescribeCurrentRoom(Player &player);
    std::string GetPlayerChoice();
    bool ProcessChoice(const std::string &input, Player &player);
};

#endif

