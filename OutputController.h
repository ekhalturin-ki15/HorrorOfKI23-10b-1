#pragma once
#include <string>

class GameMode;

class OutputController
{
  public:
    OutputController(GameMode *GM);

  private:
    GameMode   *GM;
    std::string m_TipMessage;

  public:
    void AddTipLine(const std::string &line);
    void OutputTipToConsole() const;
    void ClearConsoleOutput() const;
};