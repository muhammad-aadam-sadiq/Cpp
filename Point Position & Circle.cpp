#include<iostream>
#include<math.h>
using namespace std;

int main()
{
	float x, y, result, radius;
	
	cout<<"Enter value of X : ", cin>>x;
	cout<<"\nEnter value of Y : ", cin>>y;
	cout<<"\nEnter value of R : ", cin>>radius;
	
	result= sqrt(pow(x, 2) + pow(y, 2));
	
	radius = sqrt(pow(radius, 2)) ;
	
	if(radius==result)
	cout<<"\nPoint lies on circle.";
	else if(radius>result)
	cout<<"\nPoint lies inside of circle.";
	else
	cout<<"\nPoint lies outside of circle.";
}
