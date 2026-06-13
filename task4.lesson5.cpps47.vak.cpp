#include <clocale>
#include <iostream>

void print_array(const int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i];
        if (i < size - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    // У меня часто отваливается кодировка, поэтому я задаю локаль
    setlocale(LC_ALL, "ru_RU.UTF-8");

    int arr[10] = {10, 3, 4, 1, 8, 9, 7, 2, 6, 5};
    const int size = 10;

    std::cout << "Массив до сортировки: ";
    print_array(arr, size);

    bool swapped = false;
    do {
        swapped = false;
        for (int i = size - 1; i > 0; i--) {
            if (arr[i] < arr[i - 1]) {
                int temp = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = temp;
                swapped = true;
            }
        }
    } while (swapped);

    std::cout << "Массив после сортировки: ";
    print_array(arr, size);

    return 0;
}
