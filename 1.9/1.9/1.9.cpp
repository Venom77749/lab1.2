#include <iostream> // 1.9

bool isEqual(int a, int b, int c)
{
    return (a == b && b == c);
}

int main()
{
    setlocale(LC_ALL, "rus");

    int a{}, b{}, c{};
    std::cout << "a = ";
    std::cin >> a;
    std::cout << "b = ";
    std::cin >> b;
    std::cout << "c = ";
    std::cin >> c;
        
    std::cout << "Результат: " << isEqual(a, b, c);

    return EXIT_SUCCESS;
}
