#include <iostream> 
#include <fstream>  
#include <string>   
#include <windows.h> 
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string inFileName;  
    ifstream inFile;      
    char ch;             
    int space_count = 0;

    cout << "Введіть назву текстового файла для обчислення пропусків: \n";
    cin >> inFileName;

    inFile.open(inFileName);

    if (inFile.is_open()) {
        cout << "Файл \"" << inFileName << "\" успішно відкрився! Продовжуємо роботу.\n";

        while (inFile.get(ch)) {
            if (ch == ' ') {
                space_count++; 
            }
        }

        cout << "Аналіз файлу завершено." << endl;
        cout << "Загальна кількість символів 'пропуск' у файлі: " << space_count << endl;

        inFile.close();
    }
    else {
        cerr << "Файл не вдалося відкрити!\n";
        cerr << "Вхідний файл - " << inFileName << " - не знайдено або не вдалося відкрити!";

        if (inFile.is_open()) inFile.close();

        return 1; 
    }

    return 0; 
}