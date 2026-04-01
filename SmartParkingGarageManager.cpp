#include <iostream>
using namespace std;

enum status { empty, occupied, reserved };

// Function to convert status enum to a character for display
// 'E' for empty, 'O' for occupied, 'R' for reserved
char status_to_char(status s)
{
    switch (s)
    {
        case empty: return 'E';
        case occupied: return 'O';
        case reserved: return 'R';
        default: return '?';
    }
}

// Function to display the parking garage map
void GarageMap(const status garage[3][4])
{
    cout << "Parking Garage Map (E: Empty, O: Occupied, R: Reserved)" << endl;
    cout << "---------------------------------------------" << endl;
    
    for (int floor = 0; floor < 3; floor++)// Loop through each floor
    {
        cout << "Floor " << floor + 1 << ": ";
        for (int space = 0; space < 4; space++)// Loop through each parking space on the floor
        {
            cout << status_to_char(garage[floor][space]) << " "; // Display the status of each parking space
        }
        cout << endl;
    }
    cout << "---------------------------------------------" << endl;
}

int count_empty_spaces(const status garage[3][4])
{
    int empty_count = 0;
    for (int floor = 0; floor < 3; floor++)
    {
        for (int space = 0; space < 4; space++)
        {
            if (garage[floor][space] == empty)
            {
                empty_count++;
            }
        }
    }
    return empty_count;
}

class ParkingGarage
{
private:
    status garage[3][4]; // 3 floors, 4 parking spaces per floor
    int parkedCars[3]; // Number of parked cars on each floor

    bool is_valid_floor(int floor, int spot)
    {
        return (floor >= 0 && floor < 3 && spot >= 0 && spot < 4);
    }

public:

    // Constructor to initialize the parking garage
    ParkingGarage()
    {
        
        for(int floor_index = 0; floor_index < 3; floor_index++)// Loop through each floor
        {
            for(int space_index = 0; space_index < 4; space_index++)// Loop through each parking space on the floor
            {
                garage[floor_index][space_index] = empty;
            }
            parkedCars[floor_index] = 0;
        }

        garage[0][0] = reserved; // Reserved first parking space on the first floor
    }

    // Function to set the status of a parking spot
    bool set_spot_status(int floor, int space, status new_status)
    {
        if (!is_valid_floor(floor, space))
        {
            cout << "Invalid floor or space number." << endl;
            return false;
        }
        else if(floor == 0 && space == 0 && new_status != reserved)
        {
            cout << "This parking space is permanently reserved and cannot be changed." << endl;
            return false;
        }
        else if(garage[floor][space] == occupied && new_status == occupied)
        {
            cout << "This parking space is already occupied." << endl;
            return false;
        }
        else if(garage[floor][space] == reserved && new_status != reserved)
        {
            char response;
            cout << "This parking space is reserved. Are you the owner?(y or n): ";
            cin >> response;

            if (response != 'Y' && response != 'y')
            {
                cout << "You cannot change the status of this reserved parking space." << endl;
                return false;
            }
            else
            {
                garage[floor][space] = new_status; // Change the status if the user is the owner'
                return true;
            }
        }
        else
        {
            garage[floor][space] = new_status;
        }

        if (new_status == occupied)
        {
            parkedCars[floor]++;
        }
        else if (new_status == empty && parkedCars[floor] > 0)
        {
            parkedCars[floor]--;
        }

        return true;
    }

    status get_spot_status(int floor, int space)
    {
        if (floor < 0 || floor >= 3 || space < 0 || space >= 4)
        {
            cout << "Invalid floor or space number." << endl;
            return empty; // Default return value for invalid input
        }
        else if(garage[floor][space] == reserved)
        {
            cout << "This parking space is reserved." << endl;
        }
        else if(garage[floor][space] == occupied)
        {
            cout << "This parking space is occupied." << endl;
        }
        else
        {
            cout << "This parking space is empty." << endl;
        }
        return garage[floor][space];
    }

    int get_parked_count(int floor)
    {
        if (floor < 0 || floor >= 3)
        {
            cout << "Invalid floor number." << endl;
            return -1;; 
        }
        return parkedCars[floor];
    }

    void print_map()
    {
        GarageMap(garage);
    }

    int total_empty_spaces()
    {
        return count_empty_spaces(garage);
    }
};


int main()
{
    ParkingGarage garage_system;
   // status mygarage[3][4];
    status s;
    status new_status;
    int num_operations;


    cout << "Enter number of operations: ";
    cin >> num_operations;
    

    for(int index = 0; index < num_operations; index++)
    {
       
        int floor, space;
        
        char operation;

        

        cout << "Enter floor number (1-3): ";
        cin >> floor;
        cout << "Enter parking space number (1-4): ";
        cin >> space;
        cout << "Enter operation (P - park, L - leave, R - reserve): ";
        cin >> operation;


        if (operation == 'P' || operation == 'p')
        {
            garage_system.set_spot_status(floor - 1, space - 1, occupied);
        }
        else if (operation == 'L' || operation == 'l')
        {
            garage_system.set_spot_status(floor - 1, space - 1, empty); 
        }
        else if (operation == 'R' || operation == 'r')
        {
            garage_system.set_spot_status(floor - 1, space - 1, reserved);   
        }
        else
        {
            cout << "Invalid operation." << endl;
            continue;
        }
        cout  << "---------------------------------" << endl;
    }

    garage_system.print_map();

    cout << "Number of parked cars on each floor:" << endl;
    for (int floor = 0; floor < 3; floor++)
    {
        cout << "Floor " << floor + 1 << ": " << garage_system.get_parked_count(floor) << endl;
    }
    cout << endl;

    cout << "Total empty spaces: " << garage_system.total_empty_spaces() << endl;

    

    return 0;
}