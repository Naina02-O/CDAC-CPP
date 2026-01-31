#include<iostream>
using namespace std;
int facto(int n){
    int i;
     int fact =1;
    for(i=n;i>0;i--){
     fact =fact*i ;
    }
     return fact;
    
}
int main(){
    int num;
    cout <<"enter a number"<<endl;
    cin >> num ;
    
    cout <<"factorial of "<< num<<"is "<<facto(num);
}