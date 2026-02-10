#include<iostream>
using namespace std;

int main()
{
	float len, bre, area, peri ;
	
	cout<<"Enter lenght of rectangle : ", cin>>len;
	cout<<endl<<"Enter breadth of rectangle : ", cin>>bre;
	
	area = len * bre ;
	peri = 2.0 * (len * bre) ;
	
	cout<<endl<<"Area of rectangle = "<<area;
	cout<<endl<<endl<<"Area of rectangle = "<<peri;
}
