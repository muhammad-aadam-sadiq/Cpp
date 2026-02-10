#include <iostream>
#include <conio.h> // Kept as per your original code (common in PF courses)
#include <iomanip>
#include <string>

using namespace std;

// PF Concept: Global Constants for Array Limits
const int MAX_USERS = 50;
const int MAX_CARS = 50;

void logo()
{
    system("cls"); // Clear screen
    cout << setw(62) << right << "DriveEase" << endl
         << setw(79) << right << "Your Reliable Rental Car Management Service" << endl;
    cout << "--------------------------------------------------------------------------------" << endl;
}

// OOP Concept: Abstract Base Class
class Person
{
protected: // OOP Concept: Protected access for inheritance
    string name, username, password;

public:
    Person() { name = username = password = "N/A"; }
    
    // OOP Concept: Virtual Function (Polymorphism)
    virtual void displayInfo() const 
    {
        cout << "Name: " << name << "\nUsername: " << username << endl;
    }

    // Getters for Login Logic
    string getUsername() { return username; }
    string getPassword() { return password; }
    string getName() { return name; }
};

// OOP Concept: Inheritance
class Customer : public Person
{
private:
    string cnic, city, phone;

public:
    void input()
    {
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter CNIC: ";
        getline(cin, cnic);
        cout << "Enter City: ";
        getline(cin, city);
        cout << "Enter Phone: ";
        getline(cin, phone);
        
        cout << "--- Set Credentials ---\n";
        cout << "Create Username: ";
        getline(cin, username);
        cout << "Create Password: ";
        getline(cin, password);
    }

    void displayInfo() const override
    {
        Person::displayInfo(); // Reusing base class code
        cout << "CNIC: " << cnic << "\nCity: " << city << "\nPhone: " << phone << endl;
    }
};

class Car
{
private:
    string make, model, plate;
    int year;
    bool isRented; // PF Concept: Flag variable

public:
    Car() : year(0), isRented(false) {}

    void input()
    {
        cout << "Enter Car Make (e.g., Toyota): ";
        getline(cin, make);
        cout << "Enter Car Model (e.g., Corolla): ";
        getline(cin, model);
        cout << "Enter Number Plate: ";
        getline(cin, plate);
        cout << "Enter Year: ";
        cin >> year;
        cin.ignore(); // PF Concept: Handling buffer after integer input
    }

    void display() const
    {
        cout << "[" << plate << "] " << year << " " << make << " " << model;
        if (isRented)
            cout << " (STATUS: RENTED)" << endl;
        else
            cout << " (STATUS: AVAILABLE)" << endl;
    }

    void rentCar() { isRented = true; }
    bool getStatus() { return isRented; }
};

// OOP Concept: The Manager Class (Composition)
class RentalSystem
{
private:
    // PF Concept: Arrays of Objects
    Car cars[MAX_CARS];
    Customer customers[MAX_USERS];
    
    // PF Concept: Counters to track array usage
    int carCount;
    int userCount;
    
    int loggedInUserIndex; // -1 if no one is logged in

public:
    RentalSystem()
    {
        carCount = 0;
        userCount = 0;
        loggedInUserIndex = -1;
    }

    void registerUser()
    {
        logo();
        if (userCount >= MAX_USERS)
        {
            cout << "Error: User database full!" << endl;
            return;
        }

        customers[userCount].input();
        userCount++; // PF Concept: Increment counter
        cout << "\nRegistration Successful! Press any key..." << endl;
        _getch();
    }

    bool loginUser()
    {
        logo();
        string u, p;
        cout << "--- Login ---\n";
        cout << "Username: ";
        getline(cin, u);
        cout << "Password: ";
        getline(cin, p);

        // PF Concept: Linear Search Loop
        for (int i = 0; i < userCount; i++)
        {
            if (customers[i].getUsername() == u && customers[i].getPassword() == p)
            {
                loggedInUserIndex = i;
                cout << "\nWelcome, " << customers[i].getName() << "!" << endl;
                cout << "Press any key to continue..." << endl;
                _getch();
                return true;
            }
        }
        cout << "\nInvalid Credentials! Press any key..." << endl;
        _getch();
        return false;
    }

    void addCar()
    {
        logo();
        if (carCount >= MAX_CARS)
        {
            cout << "Garage is full!" << endl;
            return;
        }
        
        cars[carCount].input();
        carCount++;
        cout << "\nCar Added Successfully!" << endl;
        _getch();
    }

    void showCars()
    {
        logo();
        if (carCount == 0)
        {
            cout << "No cars available." << endl;
        }
        else
        {
            for (int i = 0; i < carCount; i++)
            {
                cout << i + 1 << ". ";
                cars[i].display();
            }
        }
        cout << "\nPress any key to return..." << endl;
        _getch();
    }

    void rentCar()
    {
        logo();
        if (carCount == 0) 
        {
            cout << "No cars to rent." << endl;
            _getch();
            return;
        }

        cout << "--- Available Cars ---\n";
        for (int i = 0; i < carCount; i++)
        {
            cout << i + 1 << ". ";
            cars[i].display();
        }

        int choice;
        cout << "\nEnter Car Number to Rent (0 to cancel): ";
        cin >> choice;
        cin.ignore();

        if (choice > 0 && choice <= carCount)
        {
            // PF Concept: Array indexing (choice - 1)
            if (!cars[choice - 1].getStatus())
            {
                cars[choice - 1].rentCar();
                cout << "\nCar Rented Successfully!" << endl;
            }
            else
            {
                cout << "\nSorry, that car is already rented." << endl;
            }
        }
        else if (choice != 0)
        {
            cout << "Invalid Selection." << endl;
        }
        cout << "Press any key..." << endl;
        _getch();
    }

    void menu()
    {
        while (true)
        {
            logo();
            cout << "1. Register User" << endl;
            cout << "2. Login User" << endl;
            cout << "3. Admin: Add New Car" << endl;
            cout << "4. View/Rent Cars" << endl;
            cout << "5. Exit" << endl;
            cout << "Select Option: ";
            
            char choice = _getch();

            if (choice == '1') registerUser();
            else if (choice == '2') loginUser();
            else if (choice == '3') addCar();
            else if (choice == '4') rentCar();
            else if (choice == '5') break;
        }
    }
};

int main()
{
    RentalSystem app;
    app.menu();
    return 0;
}