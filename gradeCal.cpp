#include <iostream>
using namespace std;
void grade(int);
int main(){
    int marks=0;
    int english=0;
    int maths=0;
    int hindi=0;
    int physics=0;
    int chemistry=0;

    cout<<"English marks:";
    cin>>english;
    cout<<"maths marks:";
    cin>>maths;
    cout<<"hindi marks:";
    cin>>hindi;
    cout<<"physics marks:";
    cin>>physics;
    cout<<"chemistry marks:";
    cin>>chemistry;

    marks=(english+hindi+maths+physics+chemistry)/5;
    grade( marks);
}
void grade(int m){
    if(m>=70){
        cout<<"Grade:A";
    }
    else if(m>=50){
        cout<<"Grade:B";
    }
    else if(m>=40){
         cout<<"Grade:c";
    }
    else{
         cout<<"Fail!!";
    }
}