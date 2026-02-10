#include<iostream>
using namespace std;

int main()
{
	float rad, area, cir;
	
	cout<<"Enter the radius of circle : ", cin>>rad;
	
	area = 3.1416 * (rad * rad);
	cir = 2 * 3.1416 * rad ;
	
	cout<<endl<<"Area of Circle = "<<area;
	cout<<endl<<endl<<"Circumference of Circle = "<<cir;
}
