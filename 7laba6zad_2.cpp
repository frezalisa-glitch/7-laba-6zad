#include "Task6.h"
#include <vector>

int main() {
    setlocale(LC_ALL, "Russian");

    //создаем тестовый вектор с положительными и отрицательными числами
    std::vector<int> test_data = { -10, 5, 0, 42, -1, 7 };

    std::cout << "Исходные данные: -10, 5, 0, 42, -1, 7" << std::endl;
    std::cout << "Положительные числа (результат Process):" << std::endl;

    //вызов нашей исправленной функции
    Process(test_data);
    return 0;
}