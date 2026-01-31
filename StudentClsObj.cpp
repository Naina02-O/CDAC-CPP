#include <iostream>
using namespace std;

class StudentClsObj{
    public :
    int roll;
    string name;
    void input(){
        cout << "Enter roll and name:";
        cin >> roll >> name;
    }
        void display() {
            cout << "Roll: " << roll << ", Name: " << name <<endl;
        
        }
    };


    int main(){
        StudentClsObj s1;
        s1.input();
        s1.display();
        return 0;
    }
