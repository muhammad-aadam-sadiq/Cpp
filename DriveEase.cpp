#include<iostream>
#include<conio.h>
#include<iomanip>
#include<cstdlib>
#include<string>

class user
{
    protected:
    std::string name, username, password;
    
    public:
    user(const std::string &name, const std::string &username, const std::string &password)
        : name(name), username(username), password(password) { }

    virtual void displayinfo() const
    {
    	std::cout << "Name: " << name << "\nUsername: " << username << std::endl;
	}
};

class signup: public user
{
    private:
    struct birth
    {
        int d, m, y;    
    }dob;

    std::string fname, cnic, email, address, phone, workHistory, city;

    public:
    signup(std::string& name, std::string& username, std::string& password) : user(name, username, password) {}

    void input();
    void displayinfo() const override;
};

void signup::input()
{
    std::cout << "Enter your CNIC: ";
    std::getline(std::cin, cnic);
    std::cout << "Enter your Name: ";
    std::getline(std::cin, name);
    std::cout << "Enter your Father Name: ";
    std::getline(std::cin, fname);
    std::cout << "Enter your Date of Birth (DD MM YYYY): ";
    std::cin >> dob.d >> dob.m >> dob.y;
    std::cin.ignore();
    std::cout << "Enter your Phone No.: ";
    std::getline(std::cin, phone);
    std::cout << "Enter your E-Mail: ";
    std::getline(std::cin, email);
    std::cout << "Enter your Permanent Address: ";
    std::getline(std::cin, address);
    std::cout << "Enter your City: ";
    std::getline(std::cin, city);
    std::cout << "Enter your Work History: ";
    std::getline(std::cin, workHistory);
    std::cout << "Create your Username: ";
    std::getline(std::cin, username);
    std::cout << "Create your Password: ";
    std::getline(std::cin, password);
}

void signup::displayinfo()
{
        user::displayinfo();

        std::cout << "CNIC: " << cnic << "\nFather Name: " << fname << "\nDate of Birth: " << dob.day << "/" << dob.month << "/" << dob.year
        << "\nPhone No.: " << phone << "\nEmail: " << email << "\nPermanent Address: " << address << "\nCity: " << city
        << "\nWork History: " << workHistory << std::endl;
}

class car
{
    private:
    int id, condition, modelYear;
    std::string make, model, variant, numberPlate, owner;

    public:
    Car() : id(0), condition(0), modelYear(0), make("N/A"), model("N/A"), variant("N/A"), numberPlate("N/A"), owner("N/A") {}

    void input();

    void output();
};

void car::input()
{
    std::cout << "Enter Car Make: ";
    std::getline(std::cin, make);
    std::cout << "Enter Car Model: ";
    std::getline(std::cin, model);
    std::cout << "Enter Car Variant: ";
    std::getline(std::cin, variant);
    std::cout << "Enter Car Number Plate: ";
    std::getline(std::cin, numberPlate);
    std::cout << "Enter Car Owner: ";
    std::getline(std::cin, owner);
    std::cout << "Enter Car Model Year: ";
    std::cin >> modelYear;
    std::cout << "Enter Car Condition (0-10): ";
    std::cin >> condition;
    std::cin.ignore();
}

void car::output()
{
    std::cout << "Car Make: " << make << "\nCar Model: " << model << "\nCar Variant: " << variant << "\nCar Number Plate: " << numberPlate
    << "\nCar Owner: " << owner << "\nCar Model Year: " << modelYear << "\nCar Condition: " << condition << std::endl;
}

class rentalsystem
{
    private:
    car obj1;
    signup obj2;

    public:
    void listcar();
    void rentcar() const;
    void usersignup();
    void userlogin();
    void start();
};

void rentalsystem::listcar()
{
    obj1.input();
}

void rentalsystem::rentcar()
{
    obj1.output();
}

void rentalsystem::usersignup()
{
    obj2.input();
}

void rentalsystem::userlogin()
{
    std::string username, password;
    std::cout << "Enter Username: ";
    std::getline(std::cin, username);
    std::cout << "Enter Password: ";
    std::getline(std::cin, password);

    while(true)
    {
        if (user.username == username && user.password == password)
        {
            std::cout << "Login Successful!" << std::endl;
                
            break;
        }
    }

    std::cout << "Invalid Username or Password!" << std::endl;
}

void rentalsystem::start()
{
    char key;

    while(true)
    {
        logo();

        std::cout << "Press 'L' to Enlist a Car." << std::endl << "Press 'R' to Rent a Car." << std::endl
        << "Press 'S' to Sign Up." << std::endl << "Press 'I' to Log In." << std::endl << "Press 'ESC' Key to Exit." << std::endl;

        key = _getch();

        if(key == 27)
        {
            break;
        }
        if(key == 'L' || key == 'l')
        {
            listCar();
        }
        else if(key == 'R' || key == 'r')
        {
            rentCar();
        }
        else if(key == 'S' || key == 's')
        {
            signUpUser();
        }
        else if(key == 'I' || key == 'i')
        {
            if(loginUser())
            {
                std::cout << "Access Permitted to User Functionalities." << std::endl;
            }
        }
        else
        {
            std::cout << "Invalid Input! Try Again" << std::endl;
        }
    }
}

int main()
{
    rentalsystem object;
    
    object.start();
    
    return 0;
}
