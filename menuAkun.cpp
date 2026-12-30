#include "Header/menuAkun.h"

void menuAkun(ListAkun &L){
    int pilihan = -1;
    while (pilihan != 0){
        clearScreen();
        cout << "=== MENU AKUN ===" << endl;
        cout << "1. Tambah Akun" << endl;
        cout << "2. Tampilkan Semua Akun & Game" << endl;
        cout << "3. Cari Akun (berdasarkan ID)" << endl;
        cout << "4. Ubah Username" << endl;
        cout << "5. Hapus Akun" << endl;
        cout << "6. Statistik" << endl;
        cout << "0. Kembali" << endl;
        pilihan = getIntInput("Pilihan: ");
        cout << endl;

        switch (pilihan){
        case 1:
            menuTambahAkun(L);
            tekanEnter();
            break;
        case 2:
            menuTampilkanSemuaAkun(L);
            tekanEnter();
            break;
        case 3:
            menuCariAkun(L);
            tekanEnter();
            break;
        case 4:
            menuUbahUsername(L);
            tekanEnter();
            break;
        case 5:
            menuHapusAkun(L);
            tekanEnter();
            break;
        case 6:
            menuStatistik(L);
            tekanEnter();
            break;
        case 0:
            break;
        default:
            cout << "Pilihan tidak valid." << endl;
            tekanEnter();
        }
    }
}

void menuTambahAkun(ListAkun &L){
    int id = getIntInput("ID Akun  : ");
    string username = getNonEmptyInput("Username  : ");
    tambahAkun(L, id, username);
}

void menuTampilkanSemuaAkun(ListAkun L){
    tampilkanSemua(L);
}

void menuCariAkun(ListAkun L){
    int id = getIntInput("ID Akun: ");
    cout << endl;
    adrAkun P = findAkun(L, id);
    if (P != nullptr)
        tampilkanGameAkun(P);
    else
        cout << "Akun dengan ID " << id << " tidak ditemukan." << endl;
}

void menuUbahUsername(ListAkun &L){
    int id = getIntInput("ID Akun       : ");
    string baru = getNonEmptyInput("Username baru : ");
    ubahUsername(L, id, baru);
}

void menuHapusAkun(ListAkun &L){
    int id = getIntInput("ID Akun yang dihapus: ");
    hapusAkun(L, id);
}

void menuStatistik(ListAkun L){
    cout << "=== Statistik Library ===" << endl;
    cout << "Jumlah akun            : " << hitungAkun(L) << endl;
    cout << "Total kepemilikan game : " << hitungTotalGame(L) << endl;

    if (!isEmptyAkun(L)){
        adrAkun maks = akunGameTerbanyak(L);
        adrAkun min = akunGameTersedikit(L);
        cout << "Game terbanyak         : " << maks->info.username
             << " (" << maks->info.total_game << " game)" << endl;
        cout << "Game tersedikit        : " << min->info.username
             << " (" << min->info.total_game << " game)" << endl;
    }
}
