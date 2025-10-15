#include <iostream> // 4.7

int* reverseBack(int arr[], int size) {
    int* result = new int[size];
    for (int i = 0; i < size; ++i) {
        result[i] = arr[size - 1 - i];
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

    int size;
    std::cout << "Введите размер массива: ";
    size = safeInput();
    int* arr = new int[size];

    std::cout << "Введите элементы массива" << std::endl;
    for (int i = 0; i < size; ++i) {
        std::cout << "Элемент " << i + 1 << ": ";
        arr[i] = safeInput();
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
