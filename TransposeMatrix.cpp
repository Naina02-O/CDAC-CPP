
#include<iostream>
using namespace std;
 int main(){
    int r,c,i,j;
    cout<<"enter number of rows:"<<endl;
    cin >>r;
    cout<<"enter number of columns:"<<endl;
    cin >>c;
    int A[10][10]={0};
    cout<<"\nEnter elements of A:"<<endl;
    for( i=0;i<r;i++){
        for( j=0;j<c;j++){
            cin>>A[i][j];
        }
    }
    
    cout<<"\nTranspose of A: "<<endl;
    for(j=0;j<c;j++){
        for(i=0;i<r;i++){
            cout<<A[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;

   

 }
