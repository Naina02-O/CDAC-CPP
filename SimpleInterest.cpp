#include<iostream>
using namespace std;
int simpleInterset(int p,int r,int t,int SI){
   
    SI=(p*r*t)/100;
     
    return SI;
}
int main(){
    int a,b,c,i;
    cout <<"enter a principle: "<<endl;
    cin >> a ;
    cout <<"enter a rate : "<<endl;
    cin >> b ;
    cout <<"enter a time: "<<endl;
    cin >> c ;

    
    cout <<"Simple Interest is "<<simpleInterset(a,b,c,i);
}