#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> queue;
    int choice, value;

    do {
        cout << "\n1. Добавить элемент";
        cout << "\n2. Удалить элемент";
        cout << "\n3. Показать очередь";
        cout << "\n0. Выход";
        cout << "\nВыберите действие: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите число: ";
                cin >> value;
                queue.push_back(value);
                cout << "Элемент добавлен.\n";
                break;

            case 2:
                if (queue.empty()) {
                    cout << "Очередь пуста!\n";
                } else {
                    cout << "Удален элемент: "
                         << queue.front() << "\n";
                    queue.pop_front();
                }
                break;

            case 3:
                if (queue.empty()) {
                    cout << "Очередь пуста!\n";
                } else {
                    cout << "Очередь: ";
                    for (int element : queue) {
                        cout << element << " ";
                    }
                    cout << "\n";
                }
                break;

            case 0:
                cout << "Выход из программы.\n";
                break;

            default:
                cout << "Неверный выбор!\n";
        }

    } while (choice != 0);

    return 0;
}
