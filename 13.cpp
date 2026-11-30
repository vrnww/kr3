#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Сколько чисел будете вводить? ";
    cin >> n;

    double sum = 0, x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        sum += x;
    }

    cout << fixed << setprecision(2);
    cout << "Сумма = " << sum << endl;

    return 0;
}