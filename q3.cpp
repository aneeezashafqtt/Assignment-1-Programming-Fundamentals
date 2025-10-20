#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    if (n <= 1)
        cout << "Not Prime" << endl;
    else if (n == 2)
        cout << "Prime" << endl;
    else if (n % 2 == 0)
        cout << "Not Prime" << endl;
    else {
        bool prime = true;
        for (int i = 3; i <= sqrt(n); i += 2) {
            if (n % i == 0) {
                prime = false;
                break;
            }
        }
        if (prime) cout << "Prime" << endl;
        else cout << "Not Prime" << endl;
    }

    return 0;
}
