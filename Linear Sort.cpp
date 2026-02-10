#include<iostream>
using namespace std;

int main()
{
	int n ;
	
	cout<<"Enter the number of elements in the array : ", cin>>n;
	
	int a[n];
	
	for(int i = 0 ; i < n ; i++)
	{
		cout<<"Enter a value in A["<<i<<"] : ", cin>>a[i];
	}
	
	for(int i = 0 ; i < n - 1 ; i++)
	{
		for(int j = i + 1 ; j < n ; j++)
		{
			if(a[j] < a[i])
			{
				int temp = a[i];
				a[i] = a[j];
				a[j] = temp ;
			}
		}
	}
	
	for(int i = 0 ; i < n ; i++)
	{
		cout<<"Value in A["<<i<<"] = "<<a[i]<<endl;
	}
}
