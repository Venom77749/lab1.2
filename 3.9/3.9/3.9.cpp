#include <iostream>

void rightTriangle(int x)
{
    for (int i{ 1 }; i <= x; ++i)
    {
        for (int j{}; j < x - i; ++j)
        {
            std::cout << ' ';
        }

        for (int k{}; k < i; ++k)
        {
            std::cout << '*';
        }
        std::cout << std::endl;
    }
}

int main()
{
    setlocale(LC_ALL, "rus");

    int x{};
    std::cout << "x = ";
    std::cin >> x;

    std::cout << "Результат: " << std::endl;
    rightTriangle(x);

    return EXIT_SUCCESS;
}
