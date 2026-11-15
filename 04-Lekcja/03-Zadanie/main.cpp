
#include <iostream>
using namespace std;

int main()
{
    int liczba;
    int suma = 0;
    int najmniejsza, najwieksza;
    int licznik = 0;

    cout << "Podaj liczbe: ";
    cin >> liczba;

    najmniejsza = liczba;
    najwieksza = liczba;

    while (liczba != 0)
    {
        suma += liczba;
        licznik++;

        if (liczba > najwieksza)
        {
            najwieksza = liczba;
        }

        if (liczba < najmniejsza)
        {
            najmniejsza = liczba;
        }

        cout << "Podaj liczbe: ";
        cin >> liczba;
    }

    double srednia = (double)suma / licznik;

    cout << "Najwieksza liczba: " << najwieksza << endl;
    cout << "Najmniejsza liczba: " << najmniejsza << endl;
    cout << "Suma: " << suma << endl;
    cout << "Srednia: " << srednia << endl;

    return 0;
}
