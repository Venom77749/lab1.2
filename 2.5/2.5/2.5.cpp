#include <iostream> // 2.5

int max3(int x, int y, int z)
{
    int max = x;

    if (y > max)
        max = y;
    if (z > max)
        max = z;

    return max;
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

    int x{}, y{}, z{};
    std::cout << "x = ";
    x = safeInput();
    std::cout << "y = ";
    y = safeInput();
    std::cout << "z = ";
    z = safeInput();

    std::cout << "Результат: " << max3(x, y, z);

    return EXIT_SUCCESS;
}
