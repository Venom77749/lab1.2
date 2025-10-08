#include <iostream> // 2.7

int sum2(int x, int y)
{
    if (x + y >= 10 && x + y < 20)
    {
        return 20;
    }
    else
    {
        return x + y;
    }
}

int main() 
{
    setlocale(LC_ALL, "rus");

    int x{}, y{};
    std::cout << "x = ";
    std::cin >> x;
    std::cout << "y = ";
    std::cin >> y;

    std::cout << "Результат: " << sum2(x, y);

    return EXIT_SUCCESS;
}
