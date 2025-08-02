#include <iostream>
#include <locale>
#include <windows.h>
using namespace std;

void findMinMax(int arr[], int size, int& minVal, int& maxVal) {
    minVal = arr[0];
    maxVal = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < minVal) minVal = arr[i];
        if (arr[i] > maxVal) maxVal = arr[i];
    }
}

int main() {
    // Встановлюємо українську локаль та UTF-8 кодування
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    setlocale(LC_ALL, "ukr");

    int arr[] = { 10, -5, 20, 7, 0, 45, -10 };
    int size = sizeof(arr) / sizeof(arr[0]);

    int minVal, maxVal;
    findMinMax(arr, size, minVal, maxVal);

    cout << "Мінімальне значення: " << minVal << endl;
    cout << "Максимальне значення: " << maxVal << endl;

    return 0;
}
