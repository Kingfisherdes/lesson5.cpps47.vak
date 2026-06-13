#include <clocale>
#include <iostream>

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    // У меня часто отваливается кодировка, поэтому я задаю локаль
    setlocale(LC_ALL, "ru_RU.UTF-8");

    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    std::cout << "Массив:";
    for (int i = 0; i < 10; i++) {
        std::cout << " " << arr[i];
    }
    std::cout << std::endl;

    int min_val = arr[0];
    int max_val = arr[0];
    for (int i = 1; i < 10; i++) {
        if (arr[i] < min_val) {
            min_val = arr[i];
        }
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
    }

    std::cout << "Минимальный элемент: " << min_val << std::endl;
    std::cout << "Максимальный элемент: " << max_val << std::endl;

    return 0;
}
