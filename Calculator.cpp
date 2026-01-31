#include<iostream>
using namespace std;
int add(int a,int b){
     return a+b;
}
int sub(int a,int b){
     return a-b;
}
int mul(int a,int b){
     return a*b;
}
int divide(int a,int b){
     return a/b;
}

int main(){
    int n, m, ch ;
    
    cout<<"enter n=";
    cin >> n ;
    cout <<"enter m=";
    cin >>m;
    do{
   
    cout <<"1.Add"<<endl;
    cout <<"2.subtract"<<endl;
    cout <<"3.Multiply"<<endl;
    cout <<"4.divide"<<endl;
    cout <<"5.exit"<<endl;
    cout<<"enter a operation"<<endl;
    cin >> ch;
   
    switch (ch)
    {
    case 1: 
        cout<<"result : "<< add(n,m)<<endl;
    break;
    case 2:
        cout<<"result : "<< sub(n,m)<<endl;
       break; 
    case 3:
        cout<<"result : "<< mul(n,m)<<endl;
       break;    
    case 4:
        cout<<"result : "<< divide(n,m)<<endl;
       break;  
    case 5:
        cout<<"exitinggg"<< endl;
       break;   
    default :
      cout <<"invalid operation!!"<<endl;

    }

    }while(ch!=5);
    return 0;
}
