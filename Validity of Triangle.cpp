#include<iostream>
using namespace std;

int main()
{
	cout<<"This program tells wether a triangle is right angle or not.";
	
	int s1, s2, s3, tl;
	
	cout<<endl<<endl<<"Enter the value of 1st angle of triangle : ", cin>>s1;
	cout<<endl<<"Enter the value of 2nd angle of triangle : ", cin>>s2;
	cout<<endl<<"Enter the value of 3rd angle of triangle : ", cin>>s3;
	
	tl = s1 + s2 + s3 ;
	
	if(tl==180)
	cout<<endl<<"The triangle is right angled.";
	else
	cout<<endl<<"The triangle is not right angled.";
}

