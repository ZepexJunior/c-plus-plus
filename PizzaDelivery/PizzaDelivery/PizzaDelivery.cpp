#include <iostream>
#include <clocale>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, "Russian");

    int count;
    double price, delivery;
    double pizza, nalog, all;

    cout << "Сколько пицц заказать? ";
    cin >> count;

    cout << "Цена одной пиццы (руб.): ";
    cin >> price;

    cout << "Стоимость доставки (руб.): ";
    cin >> delivery;

    pizza = count * price;
    nalog = (pizza + delivery) * 0.20;
    all = pizza + delivery + nalog;

    cout << "Количество пицц: " << count << endl;
    cout << "Стоимость пицц: " << pizza << " руб." << endl;
    cout << "Доставка: " << delivery << " руб." << endl;
    cout << "Налог 20%: " << nalog << " руб." << endl;
    cout << "Итого: " << all << " руб." << endl;

    return 0;
}
