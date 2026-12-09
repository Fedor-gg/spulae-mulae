#include <iostream>
using namespace std;

// isEnough отвечает только "да/нет": boxes >= norm. Тип ответа - bool: true/false.
// if пользуется этим ответом как условием: условие = выражение bool, и ветвь выбирается
// по его значению. Функция ничего не печатает - вердикт говорит main, а не экрану.
// "Не хватает K" считается в main по формуле norm - boxes: функция не знает про 22.
bool isEnough(int boxes, int norm)
{
    return boxes >= norm;
}

int main()
{
    int norm = 80;

    // Тест 1: 58
    cout << "Остаток: 58" << endl;
    if (isEnough(58, norm))
        cout << "Норма выполнена" << endl;
    else
        cout << "Мало: не хватает " << (norm - 58) << endl;

    // Тест 2: 95
    cout << "Остаток: 95" << endl;
    if (isEnough(95, norm))
        cout << "Норма выполнена" << endl;
    else
        cout << "Мало: не хватает " << (norm - 95) << endl;

    // Приёмочный стенд: три остатка подряд, одна функция, три вызова - каждый со своим числом
    int r1 = 120, r2 = 90, r3 = 58;
    cout << "Остаток: " << r1 << endl;
    if (isEnough(r1, norm)) cout << "Норма выполнена" << endl; else cout << "Мало: не хватает " << (norm - r1) << endl;
    cout << "Остаток: " << r2 << endl;
    if (isEnough(r2, norm)) cout << "Норма выполнена" << endl; else cout << "Мало: не хватает " << (norm - r2) << endl;
    cout << "Остаток: " << r3 << endl;
    if (isEnough(r3, norm)) cout << "Норма выполнена" << endl; else cout << "Мало: не хватает " << (norm - r3) << endl;

    return 0;
}
