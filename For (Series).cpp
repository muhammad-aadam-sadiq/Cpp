#include<iostream>
using namespace std;

int main()
{
	int a, n; 
	float sum = 0;
	cout<<"Enter the end number of the series : ",cin>>n;
	
	for(a=1;a<=n;a++)
	{
		cout<<" 1/"<<a<<" + ";
		sum = sum + 1/a;
	}
	cout<<endl<<"Sum of the series = "<<sum;
}
