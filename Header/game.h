#ifndef GAME_H_INCLUDED
#define GAME_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;

typedef struct ElmGame *adrGame;

struct InfoGame
{
    int id_game;
    string nama_game;
};

struct ElmGame
{
    InfoGame info;
    adrGame next;
};

struct ListGame
{
    adrGame first;
};

void createListGame(ListGame &L);
bool isEmptyGame(ListGame L);
adrGame newElmGame(int id_game, string nama_game);
void insertFirstGame(ListGame &L, adrGame C);
void insertLastGame(ListGame &L, adrGame C);
void deleteFirstGame(ListGame &L, adrGame &C);
void deleteLastGame(ListGame &L, adrGame &C);
void deleteAfterGame(ListGame &L, adrGame prec, adrGame &C);
adrGame findGame(ListGame L, int id_game);
adrGame findGameByName(ListGame L, string nama_game);

#endif
