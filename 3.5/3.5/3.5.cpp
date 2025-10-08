#include <iostream> // 3.5

int numLen(long x)
{
    if (x == 0)
        return 1; 

    if (x < 0)
        x = -x;
    
    int value = 0;
    while (x > 0)
    {
        x /= 10;
        ++value;
    }

    return value;
}


int main()
{
    setlocale(LC_ALL, "rus");

    long x{};
    std::cout << "x = ";
    std::cin >> x;

    std::cout << "Результат: " << numLen(x);

    return EXIT_SUCCESS;
}
