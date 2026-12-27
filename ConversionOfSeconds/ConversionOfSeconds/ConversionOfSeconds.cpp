#include <iostream>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, "Russian");

    int seconds;

    cout << "Введите количество секунд: ";
    cin >> seconds;

    int hours = seconds / 3600;
    int minutes = (seconds % 3600) / 60;
    int remainingSeconds = seconds % 60;

    cout << "Часы: " << hours << endl;
    cout << "Минуты: " << minutes << endl;
    cout << "Секунды: " << remainingSeconds << endl;

    return 0;
}