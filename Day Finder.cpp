#include<iostream>
using namespace std;

int main()
{
	int d, m, y, days;
	
	cout<<"Enter the date : ", cin>>d;
	cout<<"Enter the month : ", cin>>m;
	cout<<"Enter the year : ", cin>>y;
	
	if(y%4==0)
	{
		days = 366;
		
		d = days + d;
		
		if(d%7==1)
		cout<<"Monday.";
		
		else if(d%7==2)
		cout<<"Tuesday.";
		
		else if(d%7==3)
		cout<<"Wednesday.";
		
		else if(d%7==4)
		cout<<"Thursday.";
		
		else if(d%7==5)
		cout<<"Friday.";
		
		else if(d%7==6)
		cout<<"Saturday.";
		
		else if(d%7==0)
		cout<<"Sunday.";
		
		else
		cout<<"Invalid Date.";
	}
	
	else
	
	{
		days = 365;
		
		d = days + d;
		
		if(d%7==1)
		cout<<"Monday.";
		
		else if(d%7==2)
		cout<<"Tuesday.";
		
		else if(d%7==3)
		cout<<"Wednesday.";
		
		else if(d%7==4)
		cout<<"Thursday.";
		
		else if(d%7==5)
		cout<<"Friday.";
		
		else if(d%7==6)
		cout<<"Saturday.";
		
		else if(d%7==0)
		cout<<"Sunday.";
		
		else
		cout<<"Invalid Date.";	
	}
}
