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

int safeInput() {
    int x{};
    while (true) {
        std::cin >> x;

        if (std::cin.fail()) {
            std::cin.clear(); // сбросить флаги ошибок
            std::cin.ignore(32767, '\n'); // очистить буфер до новой строки
            std::cout << "Ошибка: введите целое число!\n";
        }
        else {
            std::cin.ignore(32767, '\n'); // очистить хвост строки
            return x;
        }
    }
}

int main()
{
    setlocale(LC_ALL, "rus");

    int size{};

    do {
        std::cout << "Введите размер массива: ";
        size = safeInput();

        if (size <= 0) {
            std::cout << "Ошибка: размер массива должен быть больше нуля!\n";
        }
    } while (size <= 0);

    int* arr = new int[size];
    std::cout << "Введите числа через каждую новую строчку" << std::endl;

    for (int i = 0; i < size; ++i) {
        std::cout << "Введите число [" << i + 1 << "/" << size << "]: ";
        arr[i] = safeInput();
    }

    

    std::cout << "Результат: " << maxAbs(arr, size) << std::endl;
    delete[] arr;

    return EXIT_SUCCESS;
}
