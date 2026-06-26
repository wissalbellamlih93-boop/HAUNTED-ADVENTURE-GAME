#include "SaveSystem.h"
#include <fstream>
#include <iostream>

SaveSystem::SaveSystem() {
    // Saves directly to the project folder to avoid missing folder errors
    savePath = "save.dat";
}

bool SaveSystem::Save(const Player &player) {
    std::ofstream file(savePath.c_str());
    if (!file) return false;

    file << player.name << "\n";
    file << player.currentRoom << "\n";
    file << player.runCount << "\n";
    file << player.lastOutcome << "\n";
    file << player.sawGhost << "\n";
    file << player.escaped << "\n";
    file.close();

    std::cout << "Game saved.\n";
    return true;
}

bool SaveSystem::Load(Player &player) {
    std::ifstream file(savePath.c_str());
    if (!file) return false;

    // Use getline for the strings so spaces don't break the variables below them
    std::getline(file, player.name);
   
    file >> player.currentRoom;
    file >> player.runCount;
   
    // Clear newline character from the stream before reading strings again
    file >> std::ws;
    std::getline(file, player.lastOutcome);
   
    file >> player.sawGhost;
    file >> player.escaped;
   
    file.close();
    return true;
}

