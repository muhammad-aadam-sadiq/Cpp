#include<iostream>
using namespace std;

int main()
{
	float d;
	char o;
	
	cout << "Enter the distance between two points : ", cin >> d ;
	cout << endl << "Are you performing it for research purpose : Y or N ? ", cin >> o ;
	
	if(o == 'Y', o == 'y')
	cout << endl << "Square of distance between two points = " << d*d ;
	if(o == 'N', o == 'n')
	cout << endl << "Restriction Activated! Data Unavailable." ;
}
