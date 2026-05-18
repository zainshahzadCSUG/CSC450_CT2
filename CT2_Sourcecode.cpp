#include <iostream>
#include <string>
using namespace std;

int main() {
    string a, b;

    for (int i = 1; i <= 3; i++) {
        cout << "Test " << i << "\nEnter first string: "; getline(cin, a); cout << "Enter second string: "; getline(cin, b); cout << "Combined string: " << a + b << "\n\n";
    }

    return 0;
}
