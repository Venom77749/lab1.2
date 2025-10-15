#include <iostream> // 3.3
#include <string>

std::string chet(int x)
{
    std::string nums{};

    if (x >= 0)
    {
        for (int i{}; i <= x; i += 2)
        {
            nums += std::to_string(i) + " ";
        }

        return nums;
    }
    else if (x < 0)
    {
        for (int i{}; i >= x; i -= 2)
        {
            nums += std::to_string(i) + " ";
        }

        return nums;
    }
}

int main() {
    setlocale(LC_ALL, "rus");

    int x{};
    std::cout << "x = ";
    std::cin >> x;

    std::cout << "Результат: " << chet(x);

    return EXIT_SUCCESS;
}
