#include "GameMode.h"
#include "GameStage.h"
#include "InputController.h"
#include "Player.h"
#include <fstream>
#include <iostream>

using namespace std;

#define PTR(x) x*

int main()
{
    setlocale(LC_ALL, "Russian");

    PTR(GameMode) GM   = new GameMode();

    GM->Init(GM);



}