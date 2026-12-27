#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, "Russian");

    int age;
    int drivingAge;

    cout << "Введите ваш возраст: ";
    cin >> age;

    cout << "Введите возраст получения прав в вашей стране: ";
    cin >> drivingAge;

    if (age >= drivingAge) {
        cout << "Вы можете получить водительские права!" << endl;
    }
    else {
        cout << "Вам пока нельзя получить водительские права." << endl;
        cout << "До получения прав осталось: "
            << drivingAge - age << " лет" << endl;
    }

    return 0;
}
