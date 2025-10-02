#include "OutputController.h"
#include "GameMode.h"

OutputController::OutputController(GameMode *GM)
    : m_TipMessage(), GM(GM)
{
}

void OutputController::AddTipLine(const std::string &line)
{
    m_TipMessage += line;
    m_TipMessage += "\n";
}

void OutputController::OutputTipToConsole() const
{
    std::cout << m_TipMessage << std::endl;
}

void OutputController::ClearConsoleOutput() const
{
    std::system("cls");
}
