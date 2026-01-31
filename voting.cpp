#include<iostream>
using namespace std;

void inputdob(int &day,int &month,int &year){
cout<<"Enter day of Birth(dd mm yyyy):"<<endl;
cin >>day >>month >>year;
}

int calculateAge(int &day,int &month,int &year){
    int cday,cmonth,cyear;
    cout<<"Enter currentdate(dd mm yyyy):"<<endl;
    cin >>cday >>cmonth >>cyear;

    int age = cyear-year;
    if(cmonth < month || cyear == year && day < cday){
        age--;
    }
    return age;
   
}
bool checkEligibility(int age){
return age>=18;
}
void printResult(bool isEligible,int age){
if( isEligible){
    cout << " You are "<< age <<" years old .You are Eligibile ";
}else{
    cout<< " You are " << age <<" years old.You are not Eligibile";
}

}

int main(){
    int day,month,year;
   
    inputdob(day,month,year);

   int age= calculateAge(day,month,year);
   bool eligibile=checkEligibility(age);

   printResult( eligibile,age);

}