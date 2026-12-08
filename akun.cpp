#include "Header/akun.h"

void createListAkun(ListAkun &L)
{
    L.first = nullptr;
}

bool isEmptyAkun(ListAkun L)
{
    return L.first == nullptr;
}

adrAkun newElmAkun(int id_user, string username)
{
    adrAkun P = new ElmAkun;
    P->info.id_user = id_user;
    P->info.username = username;
    P->info.total_game = 0;
    createListGame(P->game);
    P->next = nullptr;
    return P;
}

void insertFirstAkun(ListAkun &L, adrAkun P)
{
    P->next = L.first;
    L.first = P;
}

void insertLastAkun(ListAkun &L, adrAkun P)
{
    if (isEmptyAkun(L))
    {
        L.first = P;
    }
    else
    {
        adrAkun Q = L.first;
        while (Q->next != nullptr)
        {
            Q = Q->next;
        }
        Q->next = P;
    }
}

void deleteFirstAkun(ListAkun &L, adrAkun &P)
{
    P = L.first;
    if (P != nullptr)
    {
        L.first = P->next;
        P->next = nullptr;
    }
}

void deleteLastAkun(ListAkun &L, adrAkun &P)
{
    P = nullptr;
    if (isEmptyAkun(L))
        return;

    if (L.first->next == nullptr)
    {
        P = L.first;
        L.first = nullptr;
    }
    else
    {
        adrAkun Q = L.first;
        while (Q->next->next != nullptr)
        {
            Q = Q->next;
        }
        P = Q->next;
        Q->next = nullptr;
    }
}

void deleteAfterAkun(ListAkun &L, adrAkun prec, adrAkun &P)
{
    P = nullptr;
    if (prec != nullptr && prec->next != nullptr)
    {
        P = prec->next;
        prec->next = P->next;
        P->next = nullptr;
    }
}

adrAkun findAkun(ListAkun L, int id_user)
{
    adrAkun Q = L.first;
    while (Q != nullptr)
    {
        if (Q->info.id_user == id_user)
            return Q;
        Q = Q->next;
    }
    return nullptr;
}

adrAkun findAkunByUsername(ListAkun L, string username)
{
    adrAkun Q = L.first;
    while (Q != nullptr)
    {
        if (Q->info.username == username)
            return Q;
        Q = Q->next;
    }
    return nullptr;
}

bool tambahAkun(ListAkun &L, int id_user, string username)
{
    if (findAkun(L, id_user) != nullptr)
    {
        cout << "Gagal: ID akun " << id_user << " sudah digunakan." << endl;
        return false;
    }
    if (findAkunByUsername(L, username) != nullptr)
    {
        cout << "Gagal: username '" << username << "' sudah digunakan." << endl;
        return false;
    }
    insertLastAkun(L, newElmAkun(id_user, username));
    cout << "Berhasil menambahkan akun '" << username << "'." << endl;
    return true;
}

bool hapusAkun(ListAkun &L, int id_user)
{
    adrAkun P = findAkun(L, id_user);
    if (P == nullptr)
    {
        cout << "Gagal: akun dengan ID " << id_user << " tidak ditemukan." << endl;
        return false;
    }

    // putus dari list dulu, baru game-nya dibuang
    adrAkun removed = nullptr;
    if (P == L.first)
    {
        deleteFirstAkun(L, removed);
    }
    else
    {
        adrAkun prec = L.first;
        while (prec->next != P)
        {
            prec = prec->next;
        }
        deleteAfterAkun(L, prec, removed);
    }

    // kalau game-nya nggak di-delete satu-satu, memorinya bocor
    adrGame C;
    while (!isEmptyGame(removed->game))
    {
        deleteFirstGame(removed->game, C);
        delete C;
    }

    cout << "Berhasil menghapus akun '" << removed->info.username
         << "' beserta seluruh game miliknya." << endl;
    delete removed;
    return true;
}

bool tambahGame(ListAkun &L, int id_user, int id_game, string nama_game)
{
    adrAkun P = findAkun(L, id_user);
    if (P == nullptr)
    {
        cout << "Gagal: akun dengan ID " << id_user << " tidak ditemukan." << endl;
        return false;
    }
    if (findGame(P->game, id_game) != nullptr)
    {
        cout << "Gagal: akun '" << P->info.username
             << "' sudah memiliki game dengan ID " << id_game << "." << endl;
        return false;
    }
    if (findGameByName(P->game, nama_game) != nullptr)
    {
        cout << "Gagal: akun '" << P->info.username
             << "' sudah memiliki game '" << nama_game << "'." << endl;
        return false;
    }

    insertLastGame(P->game, newElmGame(id_game, nama_game));
    P->info.total_game++;
    cout << "Berhasil menambahkan game '" << nama_game
         << "' ke library " << P->info.username << "." << endl;
    return true;
}

bool hapusGame(ListAkun &L, int id_user, int id_game)
{
    adrAkun P = findAkun(L, id_user);
    if (P == nullptr)
    {
        cout << "Gagal: akun dengan ID " << id_user << " tidak ditemukan." << endl;
        return false;
    }

    adrGame C = findGame(P->game, id_game);
    if (C == nullptr)
    {
        cout << "Gagal: game dengan ID " << id_game << " tidak ada di library "
             << P->info.username << "." << endl;
        return false;
    }

    adrGame removed = nullptr;
    if (C == P->game.first)
    {
        deleteFirstGame(P->game, removed);
    }
    else
    {
        adrGame prec = P->game.first;
        while (prec->next != C)
        {
            prec = prec->next;
        }
        deleteAfterGame(P->game, prec, removed);
    }

    P->info.total_game--;
    cout << "Berhasil menghapus game '" << removed->info.nama_game
         << "' dari library " << P->info.username << "." << endl;
    delete removed;
    return true;
}

bool ubahUsername(ListAkun &L, int id_user, string usernameBaru)
{
    adrAkun P = findAkun(L, id_user);
    if (P == nullptr)
    {
        cout << "Gagal: akun dengan ID " << id_user << " tidak ditemukan." << endl;
        return false;
    }
    adrAkun dup = findAkunByUsername(L, usernameBaru);
    if (dup != nullptr && dup != P)
    {
        cout << "Gagal: username '" << usernameBaru << "' sudah digunakan." << endl;
        return false;
    }
    P->info.username = usernameBaru;
    cout << "Berhasil mengubah username menjadi '" << usernameBaru << "'." << endl;
    return true;
}

bool ubahNamaGame(ListAkun &L, int id_user, int id_game, string namaBaru)
{
    adrAkun P = findAkun(L, id_user);
    if (P == nullptr)
    {
        cout << "Gagal: akun dengan ID " << id_user << " tidak ditemukan." << endl;
        return false;
    }
    adrGame C = findGame(P->game, id_game);
    if (C == nullptr)
    {
        cout << "Gagal: game dengan ID " << id_game << " tidak ditemukan." << endl;
        return false;
    }
    adrGame dup = findGameByName(P->game, namaBaru);
    if (dup != nullptr && dup != C)
    {
        cout << "Gagal: akun ini sudah memiliki game '" << namaBaru << "'." << endl;
        return false;
    }
    C->info.nama_game = namaBaru;
    cout << "Berhasil mengubah nama game menjadi '" << namaBaru << "'." << endl;
    return true;
}

void tampilkanGameAkun(adrAkun P)
{
    cout << "ID Akun    : " << P->info.id_user << endl;
    cout << "Username   : " << P->info.username << endl;
    cout << "Total Game : " << P->info.total_game << endl;

    if (isEmptyGame(P->game))
    {
        cout << "  (library kosong)" << endl;
        return;
    }

    int no = 1;
    adrGame C = P->game.first;
    while (C != nullptr)
    {
        cout << "  " << no++ << ". [" << C->info.id_game << "] "
             << C->info.nama_game << endl;
        C = C->next;
    }
}

void tampilkanSemua(ListAkun L)
{
    if (isEmptyAkun(L))
    {
        cout << "Belum ada data akun." << endl;
        return;
    }

    adrAkun P = L.first;
    while (P != nullptr)
    {
        tampilkanGameAkun(P);
        cout << "----------------------------------------" << endl;
        P = P->next;
    }
}

void cariPemilikGame(ListAkun L, int id_game)
{
    bool found = false;
    string namaGame = "";
    adrAkun P = L.first;

    while (P != nullptr)
    {
        adrGame C = findGame(P->game, id_game);
        if (C != nullptr)
        {
            if (!found)
            {
                namaGame = C->info.nama_game;
                cout << "Game ID " << id_game << " (" << namaGame
                     << ") dimiliki oleh:" << endl;
                found = true;
            }
            cout << "  - " << P->info.username << " (ID Akun: "
                 << P->info.id_user << ")" << endl;
        }
        P = P->next;
    }

    if (!found)
        cout << "Tidak ada akun yang memiliki game dengan ID " << id_game << "." << endl;
}

int hitungAkun(ListAkun L)
{
    int n = 0;
    adrAkun P = L.first;
    while (P != nullptr)
    {
        n++;
        P = P->next;
    }
    return n;
}

int hitungTotalGame(ListAkun L)
{
    int n = 0;
    adrAkun P = L.first;
    while (P != nullptr)
    {
        n += P->info.total_game;
        P = P->next;
    }
    return n;
}

adrAkun akunGameTerbanyak(ListAkun L)
{
    adrAkun best = L.first;
    adrAkun P = L.first;
    while (P != nullptr)
    {
        if (P->info.total_game > best->info.total_game)
            best = P;
        P = P->next;
    }
    return best;
}

adrAkun akunGameTersedikit(ListAkun L)
{
    adrAkun best = L.first;
    adrAkun P = L.first;
    while (P != nullptr)
    {
        if (P->info.total_game < best->info.total_game)
            best = P;
        P = P->next;
    }
    return best;
}

void hapusSemua(ListAkun &L)
{
    adrAkun P;
    adrGame C;
    while (!isEmptyAkun(L))
    {
        deleteFirstAkun(L, P);
        while (!isEmptyGame(P->game))
        {
            deleteFirstGame(P->game, C);
            delete C;
        }
        delete P;
    }
}
