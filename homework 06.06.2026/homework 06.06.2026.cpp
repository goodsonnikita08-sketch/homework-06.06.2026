#include <iostream>
#include <Windows.h>

using namespace std;


// Задание 1

void deleteSymbolByIndex(char str[], int index);


// Задание 2

void deleteAllSymbols(char str[], char symbol);


// Задание 3

void insertSymbol(char str[], char symbol, int index);


// Задание 4

void replaceDots(char str[]);


// Задание 5

int countSymbol(char str[], char symbol);


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);


    // Задание 1

    cout << "Задание 1\n\n";

    char str1[100] = "Hello World";

    cout << "Строка до удаления символа:\n";
    cout << str1 << '\n';

    deleteSymbolByIndex(str1, 5);

    cout << "Строка после удаления символа:\n";
    cout << str1 << "\n\n";



    // Задание 2

    cout << "Задание 2\n\n";

    char str2[100] = "Hello World";

    cout << "Строка до удаления символов:\n";
    cout << str2 << '\n';

    deleteAllSymbols(str2, 'l');

    cout << "Строка после удаления символов:\n";
    cout << str2 << "\n\n";



    // Задание 3

    cout << "Задание 3\n\n";

    char str3[100] = "Hello World";

    cout << "Строка до вставки символа:\n";
    cout << str3 << '\n';

    insertSymbol(str3, '!', 5);

    cout << "Строка после вставки символа:\n";
    cout << str3 << "\n\n";



    // Задание 4

    cout << "Задание 4\n\n";

    char str4[100] = "Hello.World.Test.";

    cout << "Строка до замены:\n";
    cout << str4 << '\n';

    replaceDots(str4);

    cout << "Строка после замены:\n";
    cout << str4 << "\n\n";



    // Задание 5

    cout << "Задание 5\n\n";

    char str5[100] = "Hello World";

    char symbol;

    cout << "Строка:\n";
    cout << str5 << '\n';

    cout << "Введите символ: ";
    cin >> symbol;

    cout << "Количество символов: ";
    cout << countSymbol(str5, symbol) << '\n';

}



// Задание 1

void deleteSymbolByIndex(char str[], int index) {

    int length = 0;

    while (str[length] != '\0') {

        length++;
    }

    for (int i = index; i < length; i++) {

        str[i] = str[i + 1];
    }
}



// Задание 2

void deleteAllSymbols(char str[], char symbol) {

    int i = 0;
    int j = 0;

    while (str[i] != '\0') {

        if (str[i] != symbol) {

            str[j] = str[i];

            j++;
        }

        i++;
    }

    str[j] = '\0';
}



// Задание 3

void insertSymbol(char str[], char symbol, int index) {

    int length = 0;

    while (str[length] != '\0') {

        length++;
    }

    for (int i = length; i >= index; i--) {

        str[i + 1] = str[i];
    }

    str[index] = symbol;
}



// Задание 4

void replaceDots(char str[]) {

    int i = 0;

    while (str[i] != '\0') {

        if (str[i] == '.') {

            str[i] = '!';
        }

        i++;
    }
}



// Задание 5

int countSymbol(char str[], char symbol) {

    int count = 0;

    int i = 0;

    while (str[i] != '\0') {

        if (str[i] == symbol) {

            count++;
        }

        i++;
    }

    return count;
}