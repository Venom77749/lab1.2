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

int main() {
    setlocale(LC_ALL, "rus");

    int size{};
    std::cout << "Введите размер массива: ";
    std::cin >> size;

    int* arr = new int[size];
    std::cout << "Введите элементы массива через пробел: ";
    for (int i = 0; i < size; ++i) {
        std::cin >> arr[i];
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
