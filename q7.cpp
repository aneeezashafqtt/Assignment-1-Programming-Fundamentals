#include <iostream>
using namespace std;

int main() {
    int age;
    double p;
    cout << "Enter age: ";
    cin >> age;

    if (age <= 12) p = 80;
    else p = 100;

    if (age < 6) p *= 0.6;
    else if (age >= 7 && age <= 10) p *= 0.75;
    else if (age >= 11 && age <= 50) p = p;
    else if (age >= 51 && age <= 60) p *= 0.85;
    else if (age > 60) p *= 0.5;

    cout << "Ticket Price = Rs." << p << endl;

    return 0;
}
