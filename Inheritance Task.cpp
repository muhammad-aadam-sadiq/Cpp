#include<iostream>
#include<string>

class Employee
{
    protected:
    std::string name, department;
    int id;
    static int count;
    float salary;

    public:
    Employee()
    {
        id = salary = 0 ;
        name = department = "(Not Found)";
        count++;
    }

    Employee(const Employee &emp)
    {
        id = emp.id;
        name = emp.name;
        department = emp.department;
        salary = emp.salary;
    }

    void get();
    void display();
    int get_total_employee();
    void update_salary(double newsalary);

    ~Employee()
    {
        count--;
    }
};

int Employee::count = 0 ;

void Employee::get()
{
    std::cout<<"Enter ID : ", std::cin>>id;
    std::cout<<"\nEnter Name : ", std::getline(std::cin>>std::ws, name);
    std::cout<<"\nEnter Department : ", std::getline(std::cin>>std::ws, department);
    std::cout<<"\nEnter Salary : ", std::cin>>salary;
}

void Employee::display()
{
    std::cout<<"\nID = "<<id<<"\nName = "<<name<<"\nDepartment = "<<department<<"\nSalary = "<<salary<<" PKR";
}

int Employee::get_total_employee()
{
    return count;
}

void Employee::update_salary(double newsalary)
{
    salary = newsalary;
}

class Manager : public Employee
{
    private:
    int subordinate;

    public:
    Manager()
    {
        subordinate = 0;
    }

    void showsubordinate();
};

void Manager::showsubordinate()
{
    Employee::display();
    std::cout<<"\nSubordinate = "<<subordinate;
}

int main()
{   
    Employee obj;
    obj.get();
    obj.update_salary(125000);
    obj.display();
    
    Manager obj1;
    obj1.showsubordinate();
    obj1.Employee::get_total_employee();

    return 0;
}