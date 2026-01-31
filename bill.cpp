#include <iostream>
using namespace std;
void cal(int);
void print(int);
int main(){
    int a;
    cout<<"Enter a units: ";
    cin>>a;
    print(a);
}
void cal(int unit){
    int charge=0;
    if(unit<=100){
        charge=unit*3;
        cout<<"Bill charges :"<<charge;
    }
    else if(unit>101 && unit<200){
        charge=unit*4.5;
         cout<<"Bill Charges :"<<charge;
    }
    else if(unit>=200){
        charge=unit*6;
        cout<<"Bill Charges :"<<charge;
    }
}
void print(int charges){
    cal(charges);
}