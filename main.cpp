#include "Header/akun.h"
#include "Header/dataAwal.h"
#include "Header/menuAkun.h"
#include "Header/menuGame.h"
#include "Header/utils.h"

int main(){
    ListAkun L;
    createListAkun(L);
    isiDataAwal(L);

    int pilihan = -1;
    while (pilihan != 0){
        clearScreen();
        cout << "=== SISTEM MANAJEMEN GAME LIBRARY ===" << endl;
        cout << "1. Menu Akun" << endl;
        cout << "2. Menu Game" << endl;
        cout << "0. Keluar" << endl;
        pilihan = getIntInput("Pilihan: ");

        switch (pilihan){
        case 1:
            menuAkun(L);
            break;
        case 2:
            menuGame(L);
            break;
        case 0:
            cout << "\nTerima kasih!" << endl;
            break;
        default:
            cout << "\nPilihan tidak valid." << endl;
            tekanEnter();
        }
    }

    hapusSemua(L);
    return 0;
}
