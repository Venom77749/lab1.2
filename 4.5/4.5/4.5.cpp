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

int main() {
    setlocale(LC_ALL, "rus");

    int size_arr;
    std::cout << "Введите размер исходного массива: ";
    std::cin >> size_arr;
    int* arr = new int[size_arr];

    std::cout << "Введите элементы исходного массива: ";
    for (int i = 0; i < size_arr; ++i) {
        std::cin >> arr[i];
    }

    int size_ins;
    std::cout << "Введите размер массива для вставки: ";
    std::cin >> size_ins;
    int* ins = new int[size_ins];

    std::cout << "Введите элементы массива для вставки: ";
    for (int i = 0; i < size_ins; ++i) {
        std::cin >> ins[i];
    }

    int pos;
    std::cout << "Введите позицию для вставки (от 0 до " << size_arr << "): ";
    std::cin >> pos;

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
