#include <iostream>
#include <string>

std::string day(int x) {
    switch (x) {
    case 1: return "Понедельник";
    case 2: return "Вторник";
    case 3: return "Среда";
    case 4: return "Четверг";
    case 5: return "Пятница";
    case 6: return "Суббота";
    case 7: return "Воскресенье";
    default: return "это не день недели";
    }
}

int main() {
    setlocale(LC_ALL, "rus");

    int x{};
    std::cout << "x = ";
    std::cin >> x;

    std::cout << "Результат: " << day(x);

    return EXIT_SUCCESS;
}
