#include<iostream>
using namespace std;

int main()
{
	int n ;
	
	cout<<"Enter the number of arrays you want : ", cin>>n;
	
	int a[n];
	
	for(int i = 0 ; i < n ; i++)
	{
		cout<<"Enter value in A["<<i<<"] = ", cin>>a[i];
		cout<<endl;
	}
	
	for(int j = 0 ; j < n ; j++)
	{
		for(int j1 = 0 ; j1 < n ; j1++)
		{
			if(a[j1 + 1] > a[j1])
			{
				int temp = a[j1 + 1] ;
				a[j1 + 1] = a[j1] ;
				a[j1] = temp ;
			}
		}
	}
	
	for(int k = 0 ; k < n ; k++)
	{
		cout<<"Value of A["<<k<<"] = "<<a[k]<<endl<<endl;
	}
}
