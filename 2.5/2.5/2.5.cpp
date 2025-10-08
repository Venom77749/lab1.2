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


int main()
{
    setlocale(LC_ALL, "rus");

    int x{}, y{}, z{};
    std::cout << "x = ";
    std::cin >> x;
    std::cout << "y = ";
    std::cin >> y;
    std::cout << "z = ";
    std::cin >> z;

    std::cout << "Результат: " << max3(x, y, z);

    return EXIT_SUCCESS;
}
