#include<iostream>
using namespace std;

class Rectangle
{
	private:
		double lenght , width ;
		
	public:
		Rectangle(double &l, double &w) : lenght(l), width(w)
		{
			
		}
		
		void get(double, double);
		
		double calculatearea();
		double calculateperimeter();
};

void Rectangle::get(double a, double b)
{
	lenght = a ;
	width = b ;
}

double Rectangle::calculatearea()
{
	return lenght*width ;
}

double Rectangle::calculateperimeter()
{
	return 2*(lenght + width);
}

void set(double &l, double &w)
{
	cout << "Enter lenght : " , cin >> l ;
	cout << "Enter width : " , cin >> w ;
}

int main()
{
	double l, w ;
	
	set(l, w);
	
	Rectangle obj(l,w);
	
	cout << "\nArea of Rectangle = " << obj.calculatearea();
	cout << "\nPerimeter of Rectangle = " << obj.calculateperimeter();
	
	obj.get(9.76, 3.998);
	
	cout << "\nArea of Rectangle = " << obj.calculatearea();
	cout << "\nPerimeter of Rectangle = " << obj.calculateperimeter();
}
