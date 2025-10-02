#pragma once
#include <fstream>
#include <iostream>
#include <memory>
// #include "Player.h"

class Player;
class GameStage;
class InputController;
class OutputController;

// friend
class GameMode
{
    std::ifstream configIn;
    std::ofstream logOut;

  public:
    void Init(GameMode *_This);

    void SetupUI();

    // TSubObject
    Player           *ptrPl; // 8 Байт
    GameStage        *ptrGS;
    InputController  *ptrIC;
    OutputController *ptrOC;
    GameMode         *This;
};
// ctrl K + ctlr D