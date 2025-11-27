#include <iostream>
#include <vector>
#include <locale.h> 
#include <windows.h> 

using namespace std;

int countElementsGreaterThan(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;
    int result = size; 

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] <= target) {
            
            left = mid + 1;
        }
        else {
            
            result = mid;
            right = mid - 1;
        }
    }

    return size - result;
}

int main() {
    
    setlocale(LC_ALL, "Russian");
    SetConsoleOutputCP(1251);

    int arr[] = { 14, 16, 19, 32, 32, 32, 56, 69, 72 };
    int size = sizeof(arr) / sizeof(arr[0]);

    int target;

    cout << "Введите точку отсчета: ";
    cin >> target;

    int count = countElementsGreaterThan(arr, size, target);
    cout << "Количество элементов в массиве больших, чем " << target << ": " << count << endl;

    return 0;
}