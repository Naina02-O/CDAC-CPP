#include <iostream>
using namespace std;
void gn(int);
int main(){
    int a;
    cout<<"enter a number :"<<endl;
    cin>>a;
    gn(a);
}
void gn(int n){
    int temp=1;
      while(n>0){
        int r=n % 10;
       
      if(r > temp){
        temp=r;
        
      }
      n=n/10;
    }
    cout<<"largest digit:"<<temp;
}