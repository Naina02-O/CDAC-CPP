#include<iostream>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int num1, num2;

    cout << "Enter a number, a = ";
    cin >> num1;
    cout << "Enter a number, b = ";
    cin >> num2;

    cout << "\nBefore Swapping:\n";
    cout << "num1 = " << num1 << ", num2 = " << num2 << endl;

    swap(num1, num2);

    cout << "\nAfter Swapping:\n";
    cout << "num1 = " << num1 << ", num2 = " << num2 << endl;

    return 0;
}