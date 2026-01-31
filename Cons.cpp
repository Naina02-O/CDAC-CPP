#include <iostream>
using namespace std;
 class Cons{
    public:
    Cons(){
        cout << "constructor called" << endl;
    }

    ~Cons(){
        cout << "Destuctor called" << endl;
    }
 };

 int main(){
    Cons c;
    return 0;
 }