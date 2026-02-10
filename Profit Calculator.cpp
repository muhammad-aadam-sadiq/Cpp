#include<iostream>
using namespace std;

int main()
{
	float cost, sell, pro;
	
	cout<<"Enter the cost of item : ", cin>>cost;
	cout<<endl<<"Enter the selling price of item : ", cin>>sell;
	
	pro = sell - cost ;
	
	if(pro<=0)
	cout<<endl<<"You have incurred loss.";
	else
	cout<<endl<<"You have made a profit.";
	
	cout<<endl<<endl<<"Profit made = "<<pro;
}

