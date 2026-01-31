#include<iostream>
using namespace std;
class Vehicle{
    protected:
    int vehicleId;
    string brand;
    float price;

    public:

    void inputDetails(){
        cout <<"Enter Vehicle Id:" << endl;
        cin >> vehicleId;
        cout <<"Enter Vehicle Brand:" << endl;
        cin >> brand;
        cout <<"Enter Price:" << endl;
        cin >> price;
    }

    void displayDetails(){
        cout <<" Vehicle Id:" << vehicleId << endl;
        cout <<" Brand:" << brand << endl;
        cout <<" Price:" << price << endl;
    }
};

class ElectricVehicle: public Vehicle{
    private:
    float batteryCapacity;
    float chargingTime;
   public:
    void inputDetails(){
     Vehicle::inputDetails();
     cout << "Enter a battery capacity:" << endl;
     cin >>  batteryCapacity;
      cout << "Enter a Charging Time:" << endl;
      cin >> chargingTime;
    }

    void displayDetails(){
        Vehicle::displayDetails();
        cout << " battery capacity:" << batteryCapacity << endl;
        cout << " Charging Time:" <<  chargingTime << endl;;

    }

    bool isFastandHigh(){
        return(batteryCapacity > 50 && chargingTime < 2);
    }
};

int main(){
    ElectricVehicle e[3];

    cout << "Enter Details of 3 ElectricVehicle"<< endl;
    for(int i=0;i <3;i++){
        cout << "\nVehicle:" << i+1 <<":\n";
        e[i].inputDetails();
    }

     for(int i=0 ;i <3;i++){
        cout << "\nVehicle:" << i+1 <<":\n";
        e[i].displayDetails();
    }
 
 
     cout << "\n--- Vehicles with Battery > 50 kWh and Charging Time < 2 hours ---\n";
     for(int i=0;i<3;i++){
             if (e[i].isFastandHigh()){
                cout << "\nMatching Vehicle:\n";
                e[i].displayDetails();

             }
     }

     return 0;

}