#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> numbers;
    int n, value;

    cout << "Введите количество элементов: ";
    cin >> n;

    if (n <= 0) {
        cout << "Количество элементов должно быть больше 0.\n";
        return 0;
    }

    cout << "Введите элементы:\n";

    for (int i = 0; i < n; i++) {
        cin >> value;
        numbers.push_back(value);
    }

    cout << "\nИсходный список: ";
    for (int x : numbers) {
        cout << x << " ";
    }

    cout << "\n\nКоличество элементов: " << numbers.size();

    sort(numbers.begin(), numbers.end());

    cout << "\nОтсортированный список: ";
    for (int x : numbers) {
        cout << x << " ";
    }

    cout << "\n\nВведите число для поиска: ";
    cin >> value;

    auto it = find(numbers.begin(), numbers.end(), value);

    if (it != numbers.end()) {
        cout << "Элемент найден. Индекс: "
             << distance(numbers.begin(), it) << "\n";
    } else {
        cout << "Элемент не найден.\n";
    }

    return 0;
}
