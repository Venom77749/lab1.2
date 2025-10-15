#include <iostream> // 1.9

bool isEqual(int a, int b, int c)
{
    return (a == b && b == c);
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

    int a{}, b{}, c{};
    std::cout << "a = ";
    a = safeInput();
    std::cout << "b = ";
    b = safeInput();
    std::cout << "c = ";
    c = safeInput();
        
    std::cout << "Результат: " << isEqual(a, b, c);

    return EXIT_SUCCESS;
}
