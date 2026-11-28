
#include <iostream>
using namespace std;

int main()
{
    constexpr double PI = 3.141592653589793;

    double r;

    cout << "Podaj promien kola: ";
    cin >> r;

    if (r < 0)
    {
        cout << "Promien nie moze byc ujemny!\n";
        return 0;
    }

    double obwod = 2 * PI * r;
    double pole = PI * r * r;

    cout << "Obwod kola wynosi: " << obwod << endl;
    cout << "Pole kola wynosi: " << pole << endl;

    return 0;
}
