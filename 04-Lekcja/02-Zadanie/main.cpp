
#include <iostream>
using namespace std;

int main()
{
    int n;
    double liczba, suma = 0, srednia;

    cout << "Podaj ile liczb chcesz wczytac: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cout << "Podaj liczbe: ";
        cin >> liczba;

        suma += liczba;
    }

    srednia = suma / n;

    cout << "Suma wynosi: " << suma << endl;
    cout << "Srednia wynosi: " << srednia << endl;

    return 0;
}
