#pragma once
#include <string>

class GameMode;
class InputController
{
    GameMode *GM;

  public:
    char iChose;

    InputController(GameMode *_GM);

    void Input();
};
