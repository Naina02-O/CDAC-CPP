#include<iostream>
using namespace std;

class Satistics{
    public :
    void average(int a , int b){
        int avg = (a+b)/2;
        cout << "Average of Integer: " << avg << endl;     
    }

    void average(float a , float b , float c){
        float avg =(a+b+c)/2.0;
        cout << "Average of float: " << avg << endl;
    }

    void average(int arr[] , int size){
        int sum =0;
        for(int i =0;i<size;i++){
               sum += arr[i];
        }
        int avg = int(sum)/size;
        cout << "Average of Array: " << avg << endl;
       
    }
};

int main(){
    Satistics s;
    s.average(6,9);
    s.average(3.4f,5.8f,12.4f);
    int arr[5]={3,6,8,2,9};
    int size=5;
    s.average(arr,size);
    return 0;
}