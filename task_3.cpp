#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int binarySearch(const vector<int>& arr, int target) {
    int left = 0;
    int right = arr.size() - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid;
        }

        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main() {
    int n, target;

    cout << "Введите количество элементов: ";
    cin >> n;

    if (n <= 0) {
        cout << "Количество элементов должно быть больше 0.\n";
        return 0;
    }

    vector<int> arr(n);

    cout << "Введите элементы массива:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    cout << "Отсортированный массив: ";
    for (int x : arr) {
        cout << x << " ";
    }

    cout << "\nВведите искомое число: ";
    cin >> target;

    int result = binarySearch(arr, target);

    if (result != -1) {
        cout << "Элемент найден. Индекс: " << result << "\n";
    } else {
        cout << "Элемент не найден.\n";
    }

    return 0;
}
