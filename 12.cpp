#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream in("products.txt");
    ofstream out("result.txt");

    if (!in.is_open()) {
        cout << "Не открылся файл products.txt" << endl;
        return 1;
    }

    double porog;
    cout << "Введите цену: ";
    cin >> porog;

    string name;
    double price;

    // читаем пары: название и цена
    while (in >> name >> price) {
        if (price > porog) {
            out << name << " " << price << endl;
        }
    }

    in.close();
    out.close();

    cout << "Готово, смотрите result.txt" << endl;
    return 0;
}