#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter 3 sides: ";
    cin >> a >> b >> c;

    if (a == b && b == c)
        cout << "Equilateral" << endl;
    else if (a == b || b == c || a == c)
        cout << "Isosceles" << endl;
    else
        cout << "Scalene" << endl;

    return 0;
}
