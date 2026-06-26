#include "World.h"
#include <iostream>

World::World() : currentRoom(0) {}

void World::Reset()
{
    currentRoom = 0;
}

void World::SetCurrentRoom(int room)
{
    currentRoom = room;
}

int World::GetCurrentRoom() const
{
    return currentRoom;
}



void World::DescribeCurrentRoom(Player &player) {
    std::cout << "\n--- Room " << currentRoom << " ---\n";
    if (currentRoom == 0) {
        std::cout << "You wake in a dark hallway. A faint whisper says your name...\n";
        if (player.sawGhost)
            std::cout << "The whisper sounds familiar this time.\n";
        std::cout << "(1) Move forward\n(2) Sit and wait\n";
    } else if (currentRoom == 1) {
        std::cout << "A cold room filled with mirrors. You see someone behind you...\n";
        std::cout << "(1) Turn around\n(2) Smash mirror\n";
    }
}

std::string World::GetPlayerChoice() {
    std::string input;
    std::getline(std::cin, input);
    while (input != "1" && input != "2") {
        std::cout << "Invalid choice. Try again.\n";
        std::getline(std::cin, input);
    }
    return input;
}

bool World::ProcessChoice(const std::string &input, Player &player) {
    if (currentRoom == 0) {
        if (input == "1")
               {
                  currentRoom = 1;
                  player.currentRoom = 1;
               }
        else {
            std::cout << "You wait... until something takes you.\n";
            return false;
        }
    } else if (currentRoom == 1) {
        if (input == "1") {
            std::cout << "You face the whisper-your ghostly reflection smiles.\n";
            player.sawGhost = true;
            std::cout << "You awaken elsewhere... again.\n";
            return false; // death or restart
        } else {
            std::cout << "You shatter the mirror. A doorway appears. You escape.\n";
            player.escaped = true;
            return false;
        }
    }
    return true;
}

