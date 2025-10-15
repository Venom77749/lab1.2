#include <iostream> // 4.9

int* findAll(int arr[], int size, int x, int& result_size) {
    result_size = 0;
    // Подсчёт количества вхождений
    for (int i = 0; i < size; ++i) {
        if (arr[i] == x) {
            ++result_size;
        }
    }

    int* result = new int[result_size];
    int pos = 0;
    // Запись индексов вхождений
    for (int i = 0; i < size; ++i) {
        if (arr[i] == x) {
            result[pos++] = i;
        }
    }
    return result;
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

int main() {
    setlocale(LC_ALL, "rus");

    int size{};
    std::cout << "Введите размер массива: ";
    size = safeInput();

    int* arr = new int[size];
    std::cout << "Введите элементы массива" << std::endl;
    for (int i = 0; i < size; ++i) {
        std::cout << "Элемент " << i + 1 << ": ";
        arr[i] = safeInput();
    }

    int x{};
    std::cout << "Введите число для поиска: ";
    std::cin >> x;

    int result_size = 0;
    int* indices = findAll(arr, size, x, result_size);

    std::cout << "Индексы вхождения числа " << x << ": ";
    for (int i = 0; i < result_size; ++i) {
        std::cout << indices[i] << " ";
    }
    std::cout << std::endl;

    delete[] arr;
    delete[] indices;

    return 0;
}
