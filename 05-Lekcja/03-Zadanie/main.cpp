
#include <iostream>
using namespace std;

int main(){
    int ranga;
    cout << "Wybierz range mieszkanca krolestwa:\n";
    cout << "1 - poddany\n";
    cout << "2 - giermek\n";
    cout << "3 - rycerz\n";
    cout << "4 - mag\n";
    cout << "5 - krolowa\n";

    cout << "Podaj numer rangi: ";
    cin >> ranga;

    switch (ranga)
    {
        case 1:
            cout << "Moze oddac hold wladcy.\n";
            break;

        case 2:
            cout << "Moze wejsc na dziedziniec.\n";
            [[fallthrough]];

        case 3:
            cout << "Moze wejsc do zamku i przyjac giermka.\n";
            [[fallthrough]];

        case 4:
            cout << "Moze rozmawiac z wladca.\n";
            [[fallthrough]];

        case 5:
            cout << "Moze wydawac rozkazy.\n";
            break;

        default:
            cout << "Nieprawidlowa ranga!\n";
            break;
    }

    return 0;
}
