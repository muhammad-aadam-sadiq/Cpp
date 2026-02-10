#include<iostream>
using namespace std;

int main()
{
	int n ;
	
	cout << "Enter the number of arrays you want to print : ", cin >> n, cout << endl ;
	
	int a[n] ;

	for ( int i = 0 ; i < n ; i++ )
	{
		cout << "Enter value of A[" << i << "] = " , cin >> a[i] , cout << endl ;
	}
	
	int k;
	
	cout << "Enter any value to find it's index : " , cin >> k , cout << endl ;
	
	int l = a[0], r = a[n-1];
	
	for ( int j = 0 ; j < n ; j++ )
	{
		int mid = ( l + r ) / 2 ;
		
		if( a [mid] == k )
		{
			cout << "\nFound at index : " << mid << endl << '\n';
			
			break ;
		}
		else if ( k > a [mid] )
		{
			l = mid + 1 ;
		}
		else
		r = mid + 1 ;
	}
	
	for ( int k = 0 ; k < n ; k++ )
	{
		cout << "Entered value in A[" << k << "] = " << a[k] << endl << endl ;
	}
}
