#include <iostream> // 1.5

bool is2Digits(int x) {
    if ((x >= 10 && x <= 99) || (x <= -10 && x >= -99))
        return true;
    return false;
}


int main()
{
    setlocale(LC_ALL, "rus");

    int x{};
    std::cout << "x = ";
    std::cin >> x;

    std::cout << "Результат: " << is2Digits(x);
    
    return EXIT_SUCCESS;
}
