#include<iostream>
using namespace std;

int main()
{
	int area, len, wid, peri;
	
	cout<<"Enter the lenght of rectangle : ", cin>>len;
	cout<<endl<<"Enter the width of rectangle : ", cin>>wid;
	
	area = len * wid ;
	peri = 2 * ( len * wid );
	
	if(area<peri)
	cout<<endl<<"Perimeter of rectangle is greater than the area of rectangle.";
	else if(area>peri)
	cout<<endl<<"Area of rectangle is greater than the perimeter of rectangle.";
	else
	cout<<endl<<"Area of rectangle & perimeter of rectangle are equal.";
}
