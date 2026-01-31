
#include<iostream>
using namespace std;
 int main(){
    int r,c,i,j;
    cout<<"enter number of rows:"<<endl;
    cin >>r;
    cout<<"enter number of columns:"<<endl;
    cin >>c;
    int a[10][10],b[10][10],sum[10][10]; 
    cout<<"\nEnter elements of a:"<<endl;
    for( i=0;i<r;i++){
        for( j=0;j<c;j++){
            cin>>a[i][j];
        }
    }
    cout<<"\nEnter elements of b:"<<endl;
    for( i=0;i<r;i++){
        for(j=0;j<c;j++){
            cin>>b[i][j];
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            sum[i][j]=a[i][j]+b[i][j];
        }
    }
    cout<<"\nResult : "<<endl;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            cout<<sum[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;

   

 }
