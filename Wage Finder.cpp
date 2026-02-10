#include<iostream>
using namespace std;

int main()
{
	int ehour, wage, sal, sal1;
	
	cout << "Enter number of hours : ", cin>>ehour;
	cout << "Enter the wage per hour : ", cin>>wage;
	cout << "Enter the regular salary (salary of 40 hours) : ", cin>>sal;
	
	if(ehour>40)
	{
		ehour = ehour - 40 ;
		sal1 = ehour * (wage * 1.5 ) ;
		sal = sal + sal1 ;
		
		cout << endl << "Total Weekly Salary Wages = " << sal;
	}
	
	else
	cout << "Weekly Salary Wages = ";
}
