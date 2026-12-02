#include <iostream>
#include <windows.h>

using namespace std;

int main() {
    // Исправление кодировки консоли на UTF-8
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    // 1. Обычное целое число (4 байта)
    int health = 100;

    // 2. Число с плавающей точкой (Float)
    float stamina = 100.0f;

    // 3. Скрытое значение через XOR (защита от прямого поиска)
    int secretKey = 0x5A5A5A5A;
    int realCoins = 50;
    int encryptedCoins = realCoins ^ secretKey;

    // 4. Динамическая память (указатель в куче)
    int* ammo = new int(30);

    int choice = 0;
    while (true) {
        system("cls");
        cout << "=== ТРЕНАЖЕР ДЛЯ CHEAT ENGINE ===" << endl;
        cout << "PID процесса: " << GetCurrentProcessId() << "\n\n";

        cout << "[1] Здоровье (Int 4 bytes):   " << health << endl;
        cout << "[2] Выносливость (Float):     " << stamina << endl;
        cout << "[3] Монеты (XOR защита):      " << (encryptedCoins ^ secretKey) << endl;
        cout << "[4] Патроны (Указатель/Heap): " << *ammo << endl;
        cout << "---------------------------------" << endl;
        cout << "Действия:" << endl;
        cout << "1 - Получить урон (-10 HP)" << endl;
        cout << "2 - Пробежать (-15.5 Stamina)" << endl;
        cout << "3 - Потратить монету (-1 Coin)" << endl;
        cout << "4 - Выстрелить (-1 Ammo)" << endl;
        cout << "5 - Восстановить всё" << endl;
        cout << "0 - Выход" << endl;
        cout << "\nВаш выбор: ";
        cin >> choice;

        if (choice == 0) break;

        switch (choice) {
            case 1:
                health -= 10;
                break;
            case 2:
                stamina -= 15.5f;
                break;
            case 3: {
                int current = encryptedCoins ^ secretKey;
                if (current > 0) {
                    current--;
                    encryptedCoins = current ^ secretKey;
                }
                break;
            }
            case 4:
                if (*ammo > 0) (*ammo)--;
                break;
            case 5:
                health = 100;
                stamina = 100.0f;
                encryptedCoins = 50 ^ secretKey;
                *ammo = 30;
                break;
        }
    }

    delete ammo;
    return 0;
}