
#include <iostream>
#include <limits>
using namespace std;

int main()
{
    cout << "Typ char:\n";
    cout << "Rozmiar: " << sizeof(char) << " bajt(y)\n";
    cout << "Minimum: " << (int)numeric_limits<char>::lowest() << "\n";
    cout << "Maksimum: " << (int)numeric_limits<char>::max() << "\n\n";

    cout << "Typ short:\n";
    cout << "Rozmiar: " << sizeof(short) << " bajt(y)\n";
    cout << "Minimum: " << numeric_limits<short>::lowest() << "\n";
    cout << "Maksimum: " << numeric_limits<short>::max() << "\n\n";

    cout << "Typ int:\n";
    cout << "Rozmiar: " << sizeof(int) << " bajt(y)\n";
    cout << "Minimum: " << numeric_limits<int>::lowest() << "\n";
    cout << "Maksimum: " << numeric_limits<int>::max() << "\n\n";

    cout << "Typ long:\n";
    cout << "Rozmiar: " << sizeof(long) << " bajt(y)\n";
    cout << "Minimum: " << numeric_limits<long>::lowest() << "\n";
    cout << "Maksimum: " << numeric_limits<long>::max() << "\n\n";

    cout << "Typ long long:\n";
    cout << "Rozmiar: " << sizeof(long long) << " bajt(y)\n";
    cout << "Minimum: " << numeric_limits<long long>::lowest() << "\n";
    cout << "Maksimum: " << numeric_limits<long long>::max() << "\n";

    return 0;
}
