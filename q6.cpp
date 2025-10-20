#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    if (n % 5 == 0 && n % 11 == 0)
        cout << n << " divisible by 5 and 11" << endl;
    else
        cout << n << " not divisible by 5 and 11" << endl;

    return 0;
}
