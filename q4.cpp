#include <iostream>
using namespace std;

int main() {
    int a, b, sum = 0;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (a > b) { int t = a; a = b; b = t; }

    for (int i = a; i <= b; i++)
        if (i % 3 == 0 || i % 5 == 0)
            sum += i;

    cout << "Sum = " << sum << endl;

    return 0;
}
