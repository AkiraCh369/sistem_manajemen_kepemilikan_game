#include "Header/dataAwal.h"

void isiDataAwal(ListAkun &L)
{
    // pesan "Berhasil..." dimatikan dulu supaya nggak muncul pas startup
    streambuf *old = cout.rdbuf(nullptr);

    tambahAkun(L, 1, "Faiz");
    tambahGame(L, 1, 101, "Elden Ring");
    tambahGame(L, 1, 102, "Hollow Knight");
    tambahGame(L, 1, 103, "Stardew Valley");

    tambahAkun(L, 2, "Nadia");
    tambahGame(L, 2, 101, "Elden Ring");
    tambahGame(L, 2, 104, "Hades");

    tambahAkun(L, 3, "Rafi");
    tambahGame(L, 3, 102, "Hollow Knight");
    tambahGame(L, 3, 105, "Celeste");
    tambahGame(L, 3, 106, "Cyberpunk 2077");
    tambahGame(L, 3, 107, "The Witcher 3");

    tambahAkun(L, 4, "Salsa");

    cout.rdbuf(old);
}
