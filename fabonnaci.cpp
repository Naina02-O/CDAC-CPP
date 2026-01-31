#include <iostream>
using namespace std;

void fab(int m) {
    int a = 0, b = 1, next;
    cout << "Fibonacci series up to " << m << " terms: ";
    
    // Print first two terms
    cout << a << " " << b << " ";
    
    for (int i = 2; i < m; i++) {
        next = a + b;
        cout << next << " ";
        a = b;
        b = next;
    }
    cout << endl;
}

int main() {
    int n;
    cout << "----------Fibonacci Counter----------\n";
    cout << "Enter a number: ";
    cin >> n;
    fab(n);
    return 0;
}