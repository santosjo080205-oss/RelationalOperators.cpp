#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 10, c = 5;

    cout << "a == b: " << (a == b) << endl;
    cout << "a != c: " << (a != c) << endl;
    cout << "a < b: " << (a < b) << endl;
    cout << "b > c: " << (b > c) << endl;
    cout << "(a + c) <= b: " << ((a + c) <= b) << endl;

    // Character comparison
    cout << "'A' < 'a': " << ('A' < 'a') << endl;

    // Short explanation
    cout << "Explanation: 'A' has an ASCII value of 65, while 'a' has 97." << endl;
    cout << "Since 65 is less than 97, the result is true (1)." << endl;

    return 0;
}
