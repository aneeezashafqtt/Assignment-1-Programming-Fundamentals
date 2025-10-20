#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    cout << "Unit = " << n % 10 << endl;
    cout << "Tens = " << (n / 10) % 10 << endl;
    cout << "Hundreds = " << (n / 100) % 10 << endl;
    cout << "Thousands = " << (n / 1000) % 10 << endl;

    return 0;
}
