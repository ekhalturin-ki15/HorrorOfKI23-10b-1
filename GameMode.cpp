#include "GameMode.h"
#include "GameStage.h"
#include "InputController.h"
#include "OutputController.h"
#include "Player.h"

#define LINE "~~~~~~~~~~~~~~~~~~~~~\n"

void GameMode::Init(GameMode *_This)
{
    This  = _This;
    ptrPl = new Player(This, 6, 12, 2, "Jach");
    ptrGS = new GameStage(This);
    ptrIC = new InputController(This);
    ptrOC = new OutputController(This);

    SetupUI();

    ptrGS->GameLoop();
}

void GameMode::SetupUI()
{
    ptrOC->AddTipLine("Для очистки экрана введите '0'");
    ptrOC->AddTipLine("Введите цель атаки");
    ptrOC->AddTipLine(LINE);
}
