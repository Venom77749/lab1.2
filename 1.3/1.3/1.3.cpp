#include <iostream> // 1.3

int charToNum(char x) {
    if (x >= '0' && x <= '9')
        return x - '0';
    return -1;
}


int main()
{
    setlocale(LC_ALL, "rus");

    char x{};
    std::cout << "x = ";
    std::cin >> x;
    
    std::cout << "Результат: " << charToNum(x) << std::endl;

    return EXIT_SUCCESS;

}
