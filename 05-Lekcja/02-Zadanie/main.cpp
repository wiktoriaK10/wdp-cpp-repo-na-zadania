#include <iostream>
using namespace std;

int main() {
    int a = 0, b = 0, opcja;
    char znak = '+';

    do {
        cout << "\n1. Zmien pierwsza liczbe";
        cout << "\n2. Zmien druga liczbe";
        cout << "\n3. Wybierz dzialanie";
        cout << "\n4. Wyswietl wynik";
        cout << "\n5. Zakoncz";
        cout << "\nWybor: ";
        cin >> opcja;

        switch (opcja) {
            case 1: cin >> a; break;
            case 2: cin >> b; break;
            case 3: cin >> znak; break;

            case 4:
                switch (znak) {
                    case '+': cout << a + b; break;
                    case '-': cout << a - b; break;
                    case '*': cout << a * b; break;
                    case '/':
                        if (b != 0) cout << a / b;
                        else cout << "Blad!";
                        break;
                    case '%':
                        if (b != 0) cout << a % b;
                        else cout << "Blad!";
                        break;
                    default: cout << "Zly znak!";
                }
                break;

            case 5: cout << "Koniec!"; break;
            default: cout << "Zly wybor!";
        }

    } while (opcja != 5);

    return 0;
}
