#include <clocale>
#include <iostream>

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    // У меня часто отваливается кодировка, поэтому я задаю локаль
    setlocale(LC_ALL, "ru_RU.UTF-8");

    int arr[3][6] = {
        {1, 2, 3, 4, 5, 6},
        {7, 8, 9, 10, 11, 12},
        {13, 14, 15, 16, 17, 18},
    };

    int min_val = arr[0][0];
    int max_val = arr[0][0];
    int min_row = 0;
    int min_col = 0;
    int max_row = 0;
    int max_col = 0;

    std::cout << "Массив:" << std::endl;
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 6; col++) {
            std::cout << arr[row][col];
            if (col < 5) {
                std::cout << "\t";
            }
            if (arr[row][col] < min_val) {
                min_val = arr[row][col];
                min_row = row;
                min_col = col;
            }
            if (arr[row][col] > max_val) {
                max_val = arr[row][col];
                max_row = row;
                max_col = col;
            }
        }
        std::cout << std::endl;
    }

    std::cout << "Индекс минимального элемента: " << min_row << " " << min_col << std::endl;
    std::cout << "Индекс максимального элемента: " << max_row << " " << max_col << std::endl;

    return 0;
}
