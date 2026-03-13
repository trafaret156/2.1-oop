#include <iostream>
#include "FloatRange.h"
using namespace std;
int main() {
    FloatRange r1;
    cout << "--- Console Input Setup ---" << endl;
    cout << "Enter lower and upper bounds: ";
    cin >> r1;
    cout << "You entered range: " << r1 << endl;
    double val;
    cout << "Enter a number to check: ";
    cin >> val;
    if (r1.rangeCheck(val)) {
        cout << "The number " << val << " is WITHIN the range." << endl;
    }
    else {
        cout << "The number " << val << " is OUTSIDE the range." << endl;
    }
    cout << "--- Testing Factory Function ---" << endl;
    FloatRange r2 = makeFloatRange(10.5, 20.5);
    cout << "Factory created range: " << (string)r2 << endl;

    return 0;
}