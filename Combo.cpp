#include<iostream>
#include<math.h>
using namespace std ;

float area_of_circle() ;
float circumference_of_circle() ;
float area_of_rectangle() ;
float perimeter_of_rectangle() ;
float area_of_triangle() ;
float area_of_square() ;
float centigrade_to_fahrenheit() ;
float fahrenheit_to_centigrade() ;

int main()
{
	int program ;
	
	cout << "List of Programs Offered :" << endl ;
	cout << endl << "1. Area of Circle" ;
	cout << endl << "2. Circumference of Circle" ;
	cout << endl << "3. Area of Rectangle" ;
	cout << endl << "4. Perimeter of Rectangle" ;
	cout << endl << "5. Area of Triangle" ;
	cout << endl << "6. Area of Square" ;
	cout << endl << "7. Centigrade to Fahreheit" ;
	cout << endl << "8. Fahrenheit to Centigrade" ;
	
	cout << endl << endl << "Enter the number of program you want to execute : " , cin >> program ;
	
	switch ( program )
	{
		case 1 :
		{
			cout << endl << area_of_circle() ;
			
			break ;
		}
		case 2 :
		{
			cout << endl << circumference_of_circle() ;
			
			break ;
		}
		case 3 :
		{
			cout << endl << area_of_rectangle() ;
			
			break ;
		}
		case 4 :
		{
			cout << endl << perimeter_of_rectangle() ;
			
			break ;
		}
		case 5 :
		{
			cout << endl << area_of_triangle() ;
			
			break ;
		}
		case 6 :
		{
			cout << endl << area_of_square() ;
			
			break ;
		}
		case 7 :
		{
			cout << endl << centigrade_to_fahrenheit() << " °F" ;
			
			break ;
		}
		case 8 :
		{
			cout << fahrenheit_to_centigrade() << " °C" ;
			
			break ;
		}
		default :
		cout << endl << "Invalid Code Entered! Try Again." ;
	}
}

float area_of_circle()
{
	float radius , area_of_circle ;
	
	cout << endl << "Enter the value of Radius of Circle : " , cin >> radius ;
	
	area_of_circle = 3.1416 * pow ( radius , 2 ) ;
	
	return area_of_circle ;
}

float circumference_of_circle()
{
	float radius , circumference_of_circle ;
	
	cout << endl << "Enter the value of Radius of Circle : " , cin >> radius ;
	
	circumference_of_circle = 2 * 3.1416 * radius ;
	
	return circumference_of_circle ;
}

float area_of_rectangle()
{
	float width , lenght , area_of_rectangle ;
	
	cout << endl << "Enter the value of Width of Rectangle : " , cin >> width ;
	cout << endl << "Enter the value of Lenght of Rectangle : " , cin >> lenght ;
	
	area_of_rectangle = lenght * width ;
	
	return area_of_rectangle ;
}

float perimeter_of_rectangle()
{
	float width , lenght , perimeter_of_rectangle ;
	
	cout << endl << "Enter the value of Width of Rectangle : " , cin >> width ;
	cout << endl << "Enter the value of Lenght of Rectangle : " , cin >> lenght ;
	
	perimeter_of_rectangle = 2 * ( lenght + width ) ;
	
	return perimeter_of_rectangle ;
}

float area_of_triangle()
{
	float base , height , area_of_triangle ;
	
	cout << endl << "Enter the value of Base of Triangle : " , cin >> base ;
	cout << endl << "Enter the value of Height of Triangle : " , cin >> height ;
	
	area_of_triangle = ( base * height ) / 2 ;
	
	return area_of_triangle ;
}

float area_of_square()
{
	float side , area_of_square ;
	
	cout << endl << "Enter the value of Side of Square : " , cin >> side ;
	
	area_of_square = pow ( side , 2 ) ;
	
	return area_of_square ;
}

float centigrade_to_fahrenheit()
{
	float centigrade , centigrade_to_fahrenheit ;
	
	cout << endl << "Enter the Temperature in Centigrade : ", cin >> centigrade ;
	
	centigrade_to_fahrenheit = ( (centigrade * 9) / 5 ) + 32 ;
	
	return centigrade_to_fahrenheit ;
}

float fahrenheit_to_centigrade()
{
	float fahrenheit , fahrenheit_to_centigrade ;
	
	cout << endl << "Enter the Temperature in Fahreheit : " , cin >> fahrenheit ;
	
	fahrenheit_to_centigrade = ( ( fahrenheit - 32 ) * 5 ) / 9 ;
	
	return fahrenheit_to_centigrade ;
}
