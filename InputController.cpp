#include "InputController.h"
#include "GameMode.h"
#include "OutputController.h"

InputController::InputController(GameMode *_GM)
    : GM(_GM), iChose()
{
}

void InputController::Input()
{
    GM->ptrOC->OutputTipToConsole();
    std::cin >> iChose;
}
