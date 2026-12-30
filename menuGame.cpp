#include "Header/menuGame.h"

void menuGame(ListAkun &L){
    int pilihan = -1;
    while (pilihan != 0){
        clearScreen();
        cout << "=== MENU GAME ===" << endl;
        cout << "1. Tambah Game ke Akun" << endl;
        cout << "2. Tampilkan Library Game Satu Akun" << endl;
        cout << "3. Cari Pemilik Game (berdasarkan ID Game)" << endl;
        cout << "4. Ubah Nama Game" << endl;
        cout << "5. Hapus Game dari Akun" << endl;
        cout << "0. Kembali" << endl;
        pilihan = getIntInput("Pilihan: ");
        cout << endl;

        switch (pilihan){
        case 1:
            menuTambahGame(L);
            tekanEnter();
            break;
        case 2:
            menuTampilkanGameAkun(L);
            tekanEnter();
            break;
        case 3:
            menuCariPemilikGame(L);
            tekanEnter();
            break;
        case 4:
            menuUbahNamaGame(L);
            tekanEnter();
            break;
        case 5:
            menuHapusGame(L);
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

void menuTambahGame(ListAkun &L){
    int idUser = getIntInput("ID Akun   : ");
    int idGame = getIntInput("ID Game   : ");
    string nama = getNonEmptyInput("Nama Game : ");
    tambahGame(L, idUser, idGame, nama);
}

void menuTampilkanGameAkun(ListAkun L){
    int id = getIntInput("ID Akun: ");
    cout << endl;
    adrAkun P = findAkun(L, id);
    if (P != nullptr)
        tampilkanGameAkun(P);
    else
        cout << "Akun dengan ID " << id << " tidak ditemukan." << endl;
}

void menuCariPemilikGame(ListAkun L){
    int idGame = getIntInput("ID Game: ");
    cout << endl;
    cariPemilikGame(L, idGame);
}

void menuUbahNamaGame(ListAkun &L){
    int idUser = getIntInput("ID Akun        : ");
    int idGame = getIntInput("ID Game        : ");
    string baru = getNonEmptyInput("Nama game baru  : ");
    ubahNamaGame(L, idUser, idGame, baru);
}

void menuHapusGame(ListAkun &L){
    int idUser = getIntInput("ID Akun : ");
    int idGame = getIntInput("ID Game : ");
    hapusGame(L, idUser, idGame);
}
