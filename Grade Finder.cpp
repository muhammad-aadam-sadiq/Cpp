#include<iostream>
using namespace std;

int main()
{	
	int per;
	
	cout<<"Enter the percentage (%) : ", cin>>per;
	
	if(per<=100 && per>90)
	{
		if(per<=100&&per>=98)
		cout<<endl<<"Grade = A+";
		else if(per<=97&&per>=94)
		cout<<"Grade = A.";
		else
		cout<<"Grade = A-";
	}
	else if(per<=90 && per>80)
	{
		if(per<=90&&per>=88)
		cout<<endl<<"Grade = B+";
		else if(per<=87&&per>=84)
		cout<<"Grade = B.";
		else
		cout<<"Grade = B-";
	}
	else if(per<=80 && per>70)
	{
		if(per<=80&&per>=78)
		cout<<endl<<"Grade = C+";
		else if(per<=77&&per>=74)
		cout<<"Grade = C";
		else
		cout<<"Grade = C-";
	}
	else if(per<=70 && per>60)
	{
		if(per<=70&&per>=68)
		cout<<endl<<"Grade = D+";
		else if(per<=67&&per>=64)
		cout<<"Grade = D";
		else
		cout<<"Grade = D-";
	}
	else if(per<=60)
	cout<<"Grade = F";
	
}
