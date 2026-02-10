#include<iostream>
using namespace std;

int main()
{
	float hardness, carbon, tensile;
	
	cout<<"Enter the hardness of steel : ", cin>>hardness;
	cout<<endl<<"Enter the amount of carbon content of steel : ", cin>>carbon;
	cout<<endl<<"Enter the tensile strenght of steel : ", cin>>tensile;
	
	if(hardness>50.00)
	{
		if(carbon>0.70)
		{
			if(tensile>5600.00)
			cout<<endl<<"Grade of steel is 10.";
			else
			cout<<endl<<"Grade of steel is 9.";
		}
		else if(tensile>5600.00)
		cout<<endl<<"Grade of steel is 7.";
	}
	else if(carbon>0.70)
	{
		if(tensile>5600.00)
		cout<<endl<<"Grade of steel is 8.";
		else
		cout<<endl<<"Grade of steel is 6.";
	}
	else
	cout<<endl<<"Grade of steel is 5.";
}

