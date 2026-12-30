#ifndef AKUN_H_INCLUDED
#define AKUN_H_INCLUDED

#include "game.h"

typedef struct ElmAkun *adrAkun;

struct InfoAkun
{
    int id_user;
    string username;
    int total_game;
};

struct ElmAkun
{
    InfoAkun info;
    ListGame game;
    adrAkun next;
};

struct ListAkun
{
    adrAkun first;
};

void createListAkun(ListAkun &L);
bool isEmptyAkun(ListAkun L);
adrAkun newElmAkun(int id_user, string username);
void insertFirstAkun(ListAkun &L, adrAkun P);
void insertLastAkun(ListAkun &L, adrAkun P);
void deleteFirstAkun(ListAkun &L, adrAkun &P);
void deleteLastAkun(ListAkun &L, adrAkun &P);
void deleteAfterAkun(ListAkun &L, adrAkun prec, adrAkun &P);
adrAkun findAkun(ListAkun L, int id_user);
adrAkun findAkunByUsername(ListAkun L, string username);

bool tambahAkun(ListAkun &L, int id_user, string username);
bool hapusAkun(ListAkun &L, int id_user);

bool tambahGame(ListAkun &L, int id_user, int id_game, string nama_game);
bool hapusGame(ListAkun &L, int id_user, int id_game);

bool ubahUsername(ListAkun &L, int id_user, string usernameBaru);
bool ubahNamaGame(ListAkun &L, int id_user, int id_game, string namaBaru);

void tampilkanGameAkun(adrAkun P);
void tampilkanSemua(ListAkun L);

void cariPemilikGame(ListAkun L, int id_game);
int hitungAkun(ListAkun L);
int hitungTotalGame(ListAkun L);
adrAkun akunGameTerbanyak(ListAkun L);
adrAkun akunGameTersedikit(ListAkun L);

void hapusSemua(ListAkun &L);

#endif
