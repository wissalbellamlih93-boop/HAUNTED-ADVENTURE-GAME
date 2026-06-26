#include "Player.h"

Player::Player()
    : currentRoom(0),
      runCount(0),
      escaped(false),
      sawGhost(false),
      lastOutcome("none")
{
}

void Player::Reset()
{
	
    inventory.clear();

    currentRoom = 0;

    escaped = false;
    sawGhost = false;

    lastOutcome = "none";
}

