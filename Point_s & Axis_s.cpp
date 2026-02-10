#include<iostream>
using namespace std;

int main()
{
	int x,y ;
	
	cout<<"Enter value of X : ", cin>>x;
	cout<<endl<<"Enter value of Y : ", cin>>y;
	
	if(x==0 && y==0)
	cout<<endl<<"The point (x, y) lies on the origin.";
	else if(x!=0 && y==0)
	cout<<endl<<"The point (x, y) lies on the x-axis.";
	else if(x==0 && y!=0)
	cout<<endl<<"The point (x, y) lies on the y-axis.";
	else
	cout<<"The point (x, y) lies somewhere in quadrants.";
}

