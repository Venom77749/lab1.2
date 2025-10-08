#include <iostream> // 4.7

int* reverseBack(int arr[], int size) {
    int* result = new int[size];
    for (int i = 0; i < size; ++i) {
        result[i] = arr[size - 1 - i];
    }
    return result;
}

int main() {
    setlocale(LC_ALL, "rus");

    int size;
    std::cout << "Введите размер массива: ";
    std::cin >> size;
    int* arr = new int[size];

    std::cout << "Введите элементы массива через пробел: ";
    for (int i = 0; i < size; ++i) {
        std::cin >> arr[i];
    }

    int* reversed = reverseBack(arr, size);

    std::cout << "Массив в обратном порядке: ";
    for (int i = 0; i < size; ++i) {
        std::cout << reversed[i] << " ";
    }
    std::cout << std::endl;

    delete[] arr;
    delete[] reversed;

    return 0;
}
