#include <iostream>
#include <string>
using namespace std;

// Рекурсивно переставляем символы строки
void perestanovki(string s, int l, int r) {
    if (l == r) {
        cout << s << endl;
        return;
    }
    for (int i = l; i <= r; i++) {
        swap(s[l], s[i]);           // меняем местами
        perestanovki(s, l + 1, r);  // рекурсия для остальных
        swap(s[l], s[i]);           // возвращаем обратно
    }
}

int main() {
    string s;
    cout << "Введите строку: ";
    cin >> s;

    perestanovki(s, 0, s.length() - 1);
    return 0;
}