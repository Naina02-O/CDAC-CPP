#include<iostream>
#include<string>


using namespace std;

string statement[5];
    int i=0;
double balance=10000;

 void checkBalance(){
 	
 	cout<<"your balance is:\n"<<balance<<"\n\n";
 	
 }
 
 double deposit(){
 	double amount;
 	cout<<"enter amount to be deposited:\n";
 	cin>>amount;
 	balance+=amount;
 	cout<<amount<<"\t"<<"deposited succesfully"<<"\n";
 	
 	
  return amount;
 }
 
 double withdraw(){
 double amount;
 cout<<"enter amount to be withdrawn:\n";
 cin>>amount;
 balance-=amount;
 cout<<amount<<"\t"<<"withdrawn succesfully"<<"\n";
 	
 	
 }
 
 void addstatement(double value,string s){
 	if(i<5){
 		statement[i]=to_string(value) + " " +s;
 		i++;
	 }
 }
 void miniStatement(){
  while(i>=0){
  	cout<< statement[i] <<endl;
  	i--;
  }
 }
 
 int main(){
 	int i,n;
 	while(i!=5){
 		cout<<"Enter 1 to check balance\n";
 		cout<<"Enter 2 to deposit\n";
 		cout<<"Enter 3 to withdraw\n";
 		cout<<"Enter 4 to get mini statement\n";
 		cout<<"Enter 5 to exit\n";
 		cin>>i;
 		
 		switch(i){
 			case 1:checkBalance();
		       break;
		case 2:n=deposit();
				addstatement(n,"amount was added");
		       break;
		case 3:n=withdraw();
				addstatement(n,"amount was deducted");
		       break;
		case 4:miniStatement();
		       break;
		case 5:
				cout<<"exiting...\n\n";
				break;	    
	
		default:
		printf("invalid input\n");
		 }
	 }
 }