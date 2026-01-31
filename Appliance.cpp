#include<iostream>
using namespace std ;
class Appliance{
    protected:
    int applianceId;
    string brand;
    float price;

    public:
    void input(){
        cout << "Enter a appliance id:"<< endl;
        cin >> applianceId;
        cout << "Enter Brand Name:"<<endl;
        cin >> brand;
        cout << "Enter a Price:"<< endl;
        cin >> price;
    }

    void displaydetails(){
        cout << "Appliance Id: "<< applianceId << endl;
        cout << " Brand: "<< brand << endl;
        cout << "Price: "<< price << endl;

    }
};

class SmartAppliance: public Appliance{
    private:
    string connectivityType;
     int warrantyYears;

     public :

     void input(){
        Appliance::input();
        cout << "Enter a connectivity Type (Wifi/Bluetooth)" << endl;
        cin >> connectivityType;
        cout << "Enter a warranty Years" << endl;
        cin >> warrantyYears;
     }

     void displaydetails(){
        Appliance::displaydetails();
        cout << " connectivity Type: "<< connectivityType << endl;
        cout << "warranty Years: "<< warrantyYears << endl;
     }

     bool hasExtendedWarranty(){
        return warrantyYears > 2;
     }

};
int main(){
    
    SmartAppliance ap[3];

    cout << "Enter details of 3 appliances: " << endl;
    for(int i =0;i<3;i++){
        cout << "\nAppliance: " << i+1 << "\n";
        ap[i].input();
    }

    cout << ".........All Smart Appliances....... \n";
     for(int i =0;i<3;i++){
        cout << "\nAppliance: " << i+1 << "\n";
        ap[i].displaydetails();
    }

    cout << " Appliance has more than 2 year warranty\n ";
    for(int i =0;i<3;i++){
        if(ap[i].hasExtendedWarranty()){
          cout << "\nMatching Appliances:\n" ;
        ap[i].displaydetails();
        }
    }
    
return 0;
}
