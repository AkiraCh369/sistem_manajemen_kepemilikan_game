#include "Header/utils.h"
#include <iostream>
#include <limits>
#include <cstdlib>

void clearScreen(){
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

int getIntInput(string prompt){
    int value;
    while (true){
        cout << prompt;
        if (cin >> value){
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
        if (cin.eof())
            exit(0);
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input tidak valid. Silakan masukkan angka." << endl;
    }
}

string getNonEmptyInput(string prompt){
    string input;
    while (true){
        cout << prompt;
        if (!getline(cin, input))
            exit(0);
        if (!input.empty())
            return input;
        cout << "Input tidak boleh kosong." << endl;
    }
}

void tekanEnter(){
    cout << "\nTekan Enter untuk kembali ke menu...";
    string dummy;
    getline(cin, dummy);
}
