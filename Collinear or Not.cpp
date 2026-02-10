#include<iostream>
using namespace std;

int main()
{
	int x1, y1, x2, y2, x3, y3, eq1, eq2;
	
	cout << "Enter value of X1 : ", cin >> x1 ;
	cout << endl <<"Enter value of Y1 : ", cin >> y1 ;
	cout << endl <<"Enter value of X2 : ", cin >> x2 ;
	cout << endl <<"Enter value of Y2 : ", cin >> y2 ;
	cout << endl <<"Enter value of X3 : ", cin >> x3 ;
	cout << endl <<"Enter value of Y3 : ", cin >> y3 ;
	
	eq1 = (y2 - y1) / (x2 - x1) ;
	eq2 = (y3 - y2) / (x3 - x2) ;
	
	if(eq1 == eq2)
	cout << endl << "\nAll points are collinear." ;
	
	else
	cout << endl << "\nPoints are not collinear." ;
}

