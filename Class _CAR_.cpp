#include <iostream>
#include <string>
using namespace std ;

class Car
{
	private:
		string brand , model ;
		int year ;
		
	public:
		Car(string a , string b , int c) : brand(a), model(b), year(c)
		{
			
		}
		
		void getdetails(string, string, int);
		void showdetails();
};

void Car::getdetails(string m, string n, int o)
{
	brand = m ;
	model = n ;
	year = o ;
}

void Car::showdetails()
{
	cout << "\nBrand = " << brand ;
	cout << "\nModel = " << model ;
	cout << "\nModel Year = " << year ;
}

void set(string &a, string &b, int &c)
{
	cout << "Enter Brand of car : " , getline(cin, a) ;
	cout << "\nEnter Model of car : " , getline(cin>>ws, b) ;
	cout << "\nEnter Model Year of car : " , cin >> c ;
}

int main()
{
	string a, b;
	int c;
	
	set(a, b, c);
	
	Car obj(a,b,c);
	obj.showdetails();
	
	obj.getdetails("Porsche", "Panamera Turbo S e-Hybrid Executive", 2021);
	obj.showdetails();
}

