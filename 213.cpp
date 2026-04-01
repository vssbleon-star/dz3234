#include <iostream>
#include <string>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    string name;
    int age;
    string color;
    int now = 2026;

    cout << "введите имя: ";
    cin >> name;
    cout << "введите год рождения: ";
    cin >> age;
    cout << "введите любимый цвет: ";
    cin >> color;

    int later = now - age;

    cout << "Привет, " << name << "! Тебе " << later << " лет. Твой любимый цвет - " << color << "." << endl;
}