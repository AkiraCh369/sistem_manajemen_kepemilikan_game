# Sistem Manajemen Kepemilikan Game (Multi Linked List)

Tugas Besar Struktur Data - C++

## Struktur File
```
sistem_manajemen_kepemilikan_game/
    game.h / game.cpp                       # struct + primitif list Game (Child)
    akun.h / akun.cpp                       # struct + primitif list Akun (Parent) + operasi akun & game milik akun
    menuAkun.h / menuAkun.cpp               # menu akun
    menuGame.h / menuGame.cpp               # menu game
    dataAwal.h / dataAwal.cpp               # isi data contoh awal
    utils.h / utils.cpp                     # clearScreen, getIntInput, getNonEmptyInput, tekanEnter
    main.cpp                                # menu utama
    sistem_manajemen_kepemilikan_game.cbp   # project CodeBlocks
```

## Struktur Data
```
ListAkun (Parent)  ->  [id_user | username | total_game | game] -> next ...
                                                  |
                                                  v
                                   ListGame (Child): [id_game | nama_game] -> next ...
```
- **Akun (Parent)**: `id_user : int`, `username : string`, `total_game : int`
- **Game (Child)** : `id_game : int`, `nama_game : string`
- Setiap akun memiliki **list game sendiri** (`ListGame game`).
- `total_game` otomatis bertambah/berkurang saat game ditambah/dihapus.

## Alur include
`game.h` <- `akun.h` <- `menuAkun.h` / `menuGame.h` <- `main.cpp`

## Build & Run
Di CodeBlocks: buka `sistem_manajemen_kepemilikan_game.cbp`, lalu Build and Run (F9).

Lewat terminal:
```sh
g++ -std=c++11 main.cpp akun.cpp game.cpp menuAkun.cpp menuGame.cpp dataAwal.cpp utils.cpp -o sistem_manajemen_kepemilikan_game
```
