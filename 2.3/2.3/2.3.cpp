#include <iostream> // 2.3

bool is35(int x)
{
    return (x % 3 == 0) != (x % 5 == 0);
}

int main()
{
    setlocale(LC_ALL, "rus");

    int x{};
    std::cout << "x = ";
    std::cin >> x;


    std::cout << "Результат: " << is35(x);

    return EXIT_SUCCESS;
}