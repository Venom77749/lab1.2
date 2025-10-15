#include <iostream>

int* add(int arr[], int size_arr, int ins[], int size_ins, int pos) {
    int* result = new int[size_arr + size_ins];

    // Копируем элементы arr до позиции вставки
    for (int i = 0; i < pos; ++i) {
        result[i] = arr[i];
    }

    // Вставляем элементы ins
    for (int i = 0; i < size_ins; ++i) {
        result[pos + i] = ins[i];
    }

    // Копируем оставшиеся элементы arr после позиции вставки
    for (int i = pos; i < size_arr; ++i) {
        result[size_ins + i] = arr[i];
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

    int size_arr;
    std::cout << "Введите размер исходного массива: ";
    size_arr = safeInput();
    int* arr = new int[size_arr];

    std::cout << "Введите элементы исходного массива" << std::endl;
    for (int i = 0; i < size_arr; ++i)
    {
        std::cout << "Элемент " << i + 1 << ": ";
        arr[i] = safeInput();
    }

    int size_ins{};
    std::cout << "Введите размер массива для вставки: ";
    size_ins = safeInput();
    int* ins = new int[size_ins];

    std::cout << "Введите элементы массива для вставки" << std::endl;
    for (int i = 0; i < size_ins; ++i) {
        std::cout << "Элемент " << i + 1 << ": ";
        ins[i] = safeInput();
    }

    int pos{};
    std::cout << "Введите позицию для вставки (от 0 до " << size_arr << "): ";
    pos = safeInput();

    // Защита от некорректной позиции
    if (pos < 0) pos = 0;
    if (pos > size_arr) pos = size_arr;

    int* result = add(arr, size_arr, ins, size_ins, pos);

    std::cout << "Результат: ";
    for (int i = 0; i < size_arr + size_ins; ++i) {
        std::cout << result[i] << " ";
    }
    std::cout << std::endl;

    delete[] arr;
    delete[] ins;
    delete[] result;

    return EXIT_SUCCESS;
}
