#include<iostream>
using namespace std;
int fabonnaci(int n){
    if (n==0){
        return 0;
    }else if (n==1){
        return 1;
    }
    return fabonnaci(n-1)+fabonnaci(n-2);
}
int main(){
    int n=10;
    int fab=fabonnaci(n);
    cout<<" Fabonnaci of "<<n<<" is "<< fab; 
    return 0;
}