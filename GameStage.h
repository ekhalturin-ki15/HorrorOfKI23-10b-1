#pragma once
#include <memory>
#include <string>

class GameMode;
class Player;

enum EStage : __int8
{
    GameLoop = 0,
    GameOver,
    Size
};

class GameStage
{
    std::string sText;

    void SetInfo(Player *ptrPl);

  public:
    static EStage eStage;
    void          GameLoop();
    GameMode     *GM;

    void Clear();
    void UpdateView();

  public:
    GameStage(GameMode *_GM);
};
