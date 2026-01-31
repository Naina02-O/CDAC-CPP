#include<iostream>
using namespace std;
int sumRec(int n){
    if (n==0){
        return 0;
    }else 
    return n + sumRec(n-1);

}
int main(){
    int n=5;
    int sum =sumRec(n);
    
    cout << "sum of first " <<n<< " is "<< sum;
    return 0;
}