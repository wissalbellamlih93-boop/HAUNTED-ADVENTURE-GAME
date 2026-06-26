#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <vector>

struct Player
{
    std::string name;
    std::vector<std::string> inventory;

    int currentRoom;
    int runCount;

    std::string lastOutcome;

    bool sawGhost;
    bool escaped;

    Player();
    void Reset();
};

#endif

