#include <iostream>
using namespace std;

int main() {
    int i;
    int *ptr;
    int **pptr;

    i = 5;
    ptr = &i;
    pptr = &ptr;

    cout << "\n i = " << i;
    cout << "\n &i = " << &i;
    cout << "\n *ptr = " << *ptr;
    cout << "\n ptr = " << ptr;
    cout << "\n pptr = " << pptr;
    cout << "\n *pptr = " << *pptr;
    cout << "\n **pptr = " << **pptr;
    cout << "\n &ptr = " << &ptr;
    cout << "\n ptr + 1 = " << ptr + 1;
    cout << "\n i + 1 = " << i + 1;
    cout << "\n &i + 1 = " << &i + 1;
    cout << "\n **pptr + 1 = " << **pptr + 1;

    return 0;
}
