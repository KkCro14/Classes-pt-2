#include <iostream>
using namespace std;

// This program calculates the cost of a ride-sharing trip based on distance and cost per kilometer.

class Trip// Class to represent a ride-sharing trip
{
    // Private member variables to store distance and cost per kilometer
private:
    float distance_km;
    float cost_per_km;

    public:

    Trip() // Constructor to initialize distance and cost per kilometer
    {
        distance_km = 0.0;
        cost_per_km = 12.50;
    }

    void setDistance(float distance) //set the distance of the trip 
    {
        if(distance > 0)
        {
            distance_km = distance;
        }
        else
        {
            cout << "Distance must be positive." << endl;
        }
    }

    void setCostPerKm(float cost)// Set the cost per kilometer for the trip
    {
        if(cost > 0)
        {
            cost_per_km = cost;
        }
        else
        {
            cout << "Cost per kilometer must be positive." << endl;
        }
    }

    float calculateCost() // Calculate and display the total cost of the trip
    {
        float total_cost = distance_km * cost_per_km;
        return total_cost;
    }

};

int main()
{
    Trip trip1;
    float distance; 
    float rate;

    cout << endl;
    cout << "Enter the distance of the trip in kilometers: ";
    cin >> distance;
    trip1.setDistance(distance);

    cout << "Enter the cost per kilometer: $";
    cin >> rate;
    trip1.setCostPerKm(rate);
    cout << endl;


    
    cout << "The total cost of the trip is: $" << trip1.calculateCost() << endl;
    cout << endl;



   

    return 0;
}