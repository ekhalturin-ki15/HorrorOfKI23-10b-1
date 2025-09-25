#pragma once
#include <fstream>
#include <iostream>
#include <memory>
// #include "Player.h"

class Player;
class GameStage;
class InputController;

//friend 
class GameMode
{
    std::ifstream configIn;
    std::ofstream logOut;

public:

    void Init(GameMode* _This);

    // TSubObject
    Player*    ptrPl;    // 8 Байт
    GameStage* ptrGS;
    InputController* ptrIC;
    GameMode*        This;
};
// ctrl K + ctlr D