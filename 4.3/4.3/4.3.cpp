#include <iostream> // 4.3

int absVal(int x)
{
    return (x < 0) ? -x : x;
}

int maxAbs(int* arr, int size)
{
    if (size == 0) return 0;

    int max{};
    for (int i{}; i < size; i++)
    {
        if (absVal(arr[i]) > absVal(arr[max]))
            max = i;
    }
    return arr[max];
}

int main()
{
    setlocale(LC_ALL, "rus");

    int size{};
    std::cout << "Введите размер массива: ";
    std::cin >> size;
    int* arr = new int[size];
    std::cout << "Введите числа через пробел: ";

    for (int i{}; i < size; ++i)
    {
        std::cin >> arr[i];
    }
    

    std::cout << "Результат: " << maxAbs(arr, size) << std::endl;
    delete[] arr;

    return EXIT_SUCCESS;
}
