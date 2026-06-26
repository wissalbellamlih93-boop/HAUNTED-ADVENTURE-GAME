#include "MemorySystem.h"
#include <sstream>

void MemorySystem::ApplyHauntedChanges(Player &player) {
    if (player.runCount > 1) {
        // Game "remembers"
        player.name = "The Returned";
    }
}

std::string MemorySystem::GetIntroMessage(const Player &player) {
    std::ostringstream oss;
    if (player.runCount == 1)
        oss << "You awaken... The air smells of dust. You've never been here before.";
    else if (player.runCount < 4)
        oss << "You awaken again. The walls remember your steps.";
    else
        oss << "You shouldn't be here anymore, " << player.name << ".";
    return oss.str();
}

std::string MemorySystem::GetDeathMessage(const Player &player) {
    if (player.sawGhost)
        return "Your reflection watches as you fade... It remembers.";
    return "You feel your memory slipping into the house...";
}

