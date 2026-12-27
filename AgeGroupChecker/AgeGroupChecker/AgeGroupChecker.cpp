#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, "Russian");

    int age;

    cout << "Введите ваш возраст: ";
    cin >> age;

    if (age >= 0 && age < 18) {
        cout << "Вы ребенок" << endl;
    }
    else if (age >= 18 && age < 55) {
        cout << "Вы молодой" << endl;
    }
    else (age >= 55); {
        cout << "Вы взрослый" << endl;
    }

    return 0;
}
