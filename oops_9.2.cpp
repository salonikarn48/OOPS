#include <iostream>
#include <string>
using namespace std;

class ServiceRecord {
private:
    string serviceName;
    float serviceCost;

public:
    void read() {
        cout << "Enter service name: ";
        cin >> serviceName;

        cout << "Enter service cost: ";
        cin >> serviceCost;
    }

    void display() {
        cout << "Service: " << serviceName
             << " | Cost: " << serviceCost << endl;
    }

    float getCost() {
        return serviceCost;
    }
};


class Vehicle {
private:
    string vehicleNumber;
    string ownerName;
    int serviceCount;

    ServiceRecord *services;

public:

    // Constructor
    Vehicle(int count) {
        serviceCount = count;

        services = new ServiceRecord[serviceCount];

        cout << "\nVehicle object created." << endl;
    }

    void read() {
        cout << "Enter vehicle number: ";
        cin >> vehicleNumber;

        cout << "Enter owner name: ";
        cin >> ownerName;

        cout << "\nEnter service details:\n";

        for (int i = 0; i < serviceCount; i++) {
            cout << "\nService " << i + 1 << ":\n";
            services[i].read();
        }
    }

    void display() {
        cout << "\n===== Vehicle Details =====\n";

        cout << "Vehicle Number: " << vehicleNumber << endl;
        cout << "Owner Name: " << ownerName << endl;

        cout << "\n===== Service Records =====\n";

        float totalBill = 0;

        for (int i = 0; i < serviceCount; i++) {
            services[i].display();
            totalBill += services[i].getCost();
        }

        cout << "\nTotal Service Bill: " << totalBill << endl;
    }

    // Destructor
    ~Vehicle() {
        delete[] services;

        cout << "\nService records memory released." << endl;
    }
};


int main() {

    int n;

    cout << "Enter number of services: ";
    cin >> n;

    // Dynamic Vehicle object
    Vehicle *vehicle = new Vehicle(n);

    vehicle->read();

    vehicle->display();

    // Delete dynamic Vehicle object
    delete vehicle;

    return 0;
}