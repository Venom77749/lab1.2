#include <iostream> // 3.7

void square(int x)
{
    for (int i{}; i < x; ++i)
    {
        for (int j{}; j < x; ++j)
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
    square(x);

    return EXIT_SUCCESS;
}
