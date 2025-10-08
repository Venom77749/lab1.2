#include <iostream> // 1.7

bool isInRange(int a, int b, int num) {
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }
    return (num >= a && num <= b);
}

int main()
{
    setlocale(LC_ALL, "rus");

    int a{}, b{}, num{};
    std::cout << "a = ";
    std::cin >> a;
    std::cout << "b = ";
    std::cin >> b;
    std::cout << "num = ";
    std::cin >> num;

    std::cout << "Результат: " << isInRange(a, b, num);

    return EXIT_SUCCESS;
}
