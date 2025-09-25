#include "GameMode.h"
#include "GameStage.h"
#include "InputController.h"
#include "Player.h"

void GameMode::Init(GameMode* _This)
{
    This   = _This;
    ptrPl  = new Player(This, 6, 12, 2, "Jach");
    ptrGS  = new GameStage(This);
    ptrIC  = new InputController(This);

    ptrGS->GameLoop();
}
