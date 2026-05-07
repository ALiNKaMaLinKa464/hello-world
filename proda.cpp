#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "RU");
    // x1 - краски
    // x2 - карандаши
    // x3 - линейки
    // x4 - блокноты

    int best_x1 = 0;
    int best_x2 = 0;
    int best_x3 = 0;
    int best_x4 = 0;

    int minF = 1000000;

    // Перебор допустимых значений
    for (int x1 = 3; x1 <= 20; x1++) {

        for (int x2 = 0; x2 <= 20; x2++) {

            for (int x3 = 0; x3 <= 5; x3++) {

                // По условию:
                // блокнотов столько,
                // сколько красок и карандашей вместе
                int x4 = x1 + x2;

                // Стоимость покупок
                int cost =
                    30 * x1 +
                    20 * x2 +
                    12 * x3 +
                    10 * x4;

                // Проверка ограничения бюджета
                if (cost >= 300) {

                    // Целевая функция:
                    // минимизируем общее число предметов
                    int F = x1 + x2 + x3 + x4;

                    // Поиск минимального значения
                    if (F < minF) {

                        minF = F;

                        best_x1 = x1;
                        best_x2 = x2;
                        best_x3 = x3;
                        best_x4 = x4;
                    }
                }
            }
        }
    }

    // Вывод результата
    cout << "Оптимальное решение:" << endl;

    cout << "Краски x1 = "
        << best_x1 << endl;

    cout << "Карандаши x2 = "
        << best_x2 << endl;

    cout << "Линейки x3 = "
        << best_x3 << endl;

    cout << "Блокноты x4 = "
        << best_x4 << endl;

    cout << endl;

    cout << "Минимальное число предметов F = "
        << minF << endl;

    // Проверка стоимости
    int totalCost =
        30 * best_x1 +
        20 * best_x2 +
        12 * best_x3 +
        10 * best_x4;

    cout << "Общая стоимость = "
        << totalCost << endl;

    return 0;
}
