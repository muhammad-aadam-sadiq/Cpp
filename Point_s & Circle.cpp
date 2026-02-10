#include<iostream>
#include<math.h>
using namespace std;

int main()
{
	int r, x1, x2, y1, y2, eq;
	
	cout<<"Enter the value of R : ", cin>>r;
	cout<<endl<<"Enter the value of X1 : ", cin>>x1;
	cout<<endl<<"Enter the value of X2 : ", cin>>x2;
	cout<<endl<<"Enter the value of Y1 : ", cin>>y1;
	cout<<endl<<"Enter the value of Y2 : ", cin>>y2;
	
	eq = sqrt (pow(x2-x1,2) + pow(y2-y1,2));
	
	if(eq==r)
	cout<<endl<<"Point lies on the circle.";
	else if(eq<r)
	cout<<endl<<"Point lies inside the circle.";
	else if(eq>r)
	cout<<endl<<"Point lies outside the circle.";
}

