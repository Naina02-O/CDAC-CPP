#include<iostream>
using namespace std;
int fact(int n){
    if (n==0){
        return 1;
    }else 
    return n * fact(n-1);

}
int main(){
    int n=5;
    int fab =fact(n);
    
    cout << "factorial of  " <<n<< " is "<< fab;
    return 0;
}