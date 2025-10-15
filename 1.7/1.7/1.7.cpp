#include <iostream> // 1.7

bool isInRange(int a, int b, int num) {
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }
    return (num >= a && num <= b);
}

int safeInput() {
    int x{};
    while (true) {
        std::cin >> x;

        if (std::cin.fail()) {
            std::cin.clear(); // сбросить флаги ошибок
            std::cin.ignore(32767, '\n'); // очистить буфер до новой строки
            std::cout << "Ошибка: введите целое число!\n";
        }
        else {
            std::cin.ignore(32767, '\n'); // очистить хвост строки
            return x;
        }
    }
}

int main()
{
    setlocale(LC_ALL, "rus");

    int a{}, b{}, num{};
    std::cout << "a = ";
    a = safeInput();
    std::cout << "b = ";
    b = safeInput();
    std::cout << "num = ";
    num = safeInput();

    std::cout << "Результат: " << isInRange(a, b, num);

    return EXIT_SUCCESS;
}
