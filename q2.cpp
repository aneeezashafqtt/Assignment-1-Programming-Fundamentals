#include <iostream>
using namespace std;

int main() {
    int x, y;
    cout << "Enter x y: ";
    cin >> x >> y;

    if (x == 0 && y == 0)
        cout << "(" << x << "," << y << ") is origin" << endl;
    else if (x > 0 && y > 0)
        cout << "(" << x << "," << y << ") is 1st quadrant" << endl;
    else if (x > 0 && y < 0)
        cout << "(" << x << "," << y << ") is 2nd quadrant" << endl;
    else if (x < 0 && y < 0)
        cout << "(" << x << "," << y << ") is 3rd quadrant" << endl;
    else if (x < 0 && y > 0)
        cout << "(" << x << "," << y << ") is 4th quadrant" << endl;

    return 0;
}
