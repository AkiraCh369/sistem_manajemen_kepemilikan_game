#include "Header/game.h"

void createListGame(ListGame &L)
{
    L.first = nullptr;
}

bool isEmptyGame(ListGame L)
{
    return L.first == nullptr;
}

adrGame newElmGame(int id_game, string nama_game)
{
    adrGame C = new ElmGame;
    C->info.id_game = id_game;
    C->info.nama_game = nama_game;
    C->next = nullptr;
    return C;
}

void insertFirstGame(ListGame &L, adrGame C)
{
    C->next = L.first;
    L.first = C;
}

void insertLastGame(ListGame &L, adrGame C)
{
    if (isEmptyGame(L))
    {
        L.first = C;
    }
    else
    {
        adrGame Q = L.first;
        while (Q->next != nullptr)
        {
            Q = Q->next;
        }
        Q->next = C;
    }
}

void deleteFirstGame(ListGame &L, adrGame &C)
{
    C = L.first;
    if (C != nullptr)
    {
        L.first = C->next;
        C->next = nullptr;
    }
}

void deleteLastGame(ListGame &L, adrGame &C)
{
    C = nullptr;
    if (isEmptyGame(L))
        return;

    if (L.first->next == nullptr)
    {
        C = L.first;
        L.first = nullptr;
    }
    else
    {
        adrGame Q = L.first;
        while (Q->next->next != nullptr)
        {
            Q = Q->next;
        }
        C = Q->next;
        Q->next = nullptr;
    }
}

void deleteAfterGame(ListGame &L, adrGame prec, adrGame &C)
{
    C = nullptr;
    if (prec != nullptr && prec->next != nullptr)
    {
        C = prec->next;
        prec->next = C->next;
        C->next = nullptr;
    }
}

adrGame findGame(ListGame L, int id_game)
{
    adrGame Q = L.first;
    while (Q != nullptr)
    {
        if (Q->info.id_game == id_game)
            return Q;
        Q = Q->next;
    }
    return nullptr;
}

adrGame findGameByName(ListGame L, string nama_game)
{
    adrGame Q = L.first;
    while (Q != nullptr)
    {
        if (Q->info.nama_game == nama_game)
            return Q;
        Q = Q->next;
    }
    return nullptr;
}
