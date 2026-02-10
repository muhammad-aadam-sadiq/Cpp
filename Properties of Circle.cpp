#include<iostream>
#include<math.h>
using namespace std;

class CIRCLE
{
	private:
		double radius;
		
	public:
		CIRCLE()
		{
			radius = 0 ;
			
			cout << "Enter the Radius of Circle : " , cin >> radius ;
		}
		
		void area();
		void circum();
		void dia();
};

void CIRCLE::area()
{
	double area = 3.1417 * ( pow(radius, 2) );
	
	cout << "\nArea of Circle = " << area ;
}

void CIRCLE::circum()
{
	double circum = 2 * 3.1416 * radius ;
	
	cout << "\nCircumference of Circle = " << circum ;
}

void CIRCLE::dia()
{
	double dia = 2 * radius ;
	
	cout << "\nDiameter of Circle = " << dia ;
}

int main()
{
	CIRCLE obj;
	
	obj.area();
	obj.circum();
	obj.dia();
	
	return 0;
}
