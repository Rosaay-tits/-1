#include <iostream>
#include <cmath>
using namespace std;

struct RangePair {
    double first;   // ліва межа
    double second;  // права межа

    void Init(double left, double right) {
        if (left <= right) {
            first = left;
            second = right;
        }
        else {
            first = right;
            second = left;
            cout << "Межі переплутані, виправлено автоматично." << endl;
        }
    }

    void Read() {
        cout << "Введіть ліву межу: ";
        cin >> first;
        cout << "Введіть праву межу: ";
        cin >> second;

        if (first > second) {
            double temp = first;
            first = second;
            second = temp;
            cout << "Межі переплутані, виправлено." << endl;
        }
    }

    void Display() const {
        cout << "[" << first << ", " << second << "]" << endl;
    }

    bool rangecheck(double number) const {
        return (number >= first && number <= second);
    }
};

int main() {
    setlocale(LC_ALL, "Ukrainian");

    RangePair range;
    int choice;

    do {
        cout << "\n=== Меню ===" << endl;
        cout << "1. Ініціалізувати діапазон" << endl;
        cout << "2. Ввести діапазон з клавіатури" << endl;
        cout << "3. Показати діапазон" << endl;
        cout << "4. Перевірити число" << endl;
        cout << "0. Вихід" << endl;
        cout << "Оберіть: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            double left, right;
            cout << "Введіть ліву межу: ";
            cin >> left;
            cout << "Введіть праву межу: ";
            cin >> right;
            range.Init(left, right);
            break;
        }
        case 2:
            range.Read();
            break;
        case 3:
            cout << "Поточний діапазон: ";
            range.Display();
            break;
        case 4: {
            double num;
            cout << "Введіть число для перевірки: ";
            cin >> num;
            if (range.rangecheck(num)) {
                cout << "Число " << num << " знаходиться в діапазоні." << endl;
            }
            else {
                cout << "Число " << num << " НЕ в діапазоні." << endl;
            }
            break;
        }
        case 0:
            cout << "Вихід..." << endl;
            break;
        default:
            cout << "Невірний вибір!" << endl;
        }
    } while (choice != 0);

    return 0;
}