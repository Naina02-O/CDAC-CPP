#include<iostream>
using namespace std;
 int main(){
    int r1,c1,r2,c2,i,j,k;
    cout<<"enter number of rows of a:"<<endl;
    cin >>r1;
    cout<<"enter number of columns of a:"<<endl;
    cin >>c1;
    cout<<"enter number of rows of b:"<<endl;
    cin >>r2;
    cout<<"enter number of columns of b:"<<endl;
    cin >>c2;
    int a[10][10],b[10][10],rus[10][10]={0}; 
    cout<<"\nEnter elements of a:"<<endl;
    for( i=0;i<r1;i++){
        for( j=0;j<c1;j++){
            cin>>a[i][j];
        }
    }
    cout<<"\nEnter elements of b:"<<endl;
    for( i=0;i<r2;i++){
        for(j=0;j<c2;j++){
            cin>>b[i][j];
        }
    }
     
    
    for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            for(int k=0;k<c1;k++){
               rus[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
     cout<<"\nResult : "<<endl;
    for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            cout<<rus[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;

   

 }