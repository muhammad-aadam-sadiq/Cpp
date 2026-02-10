#include<iostream>
#include<math.h>
using namespace std;

int main()
{
	int j ;
    
	for (int i = 2 ; i <= 5 ; i++)
	{
    	int one = 1 ;
    	
		j = 1 ;
    	
    	cout << endl ;
    	
		for(int y = 6 ; y >= 1 ; y--)
		{ 
    		if(i > y)
			{
				cout << one << " " ;
				
    			one = one * (i-j) / j ;
    			
    			j++ ;
			}
			
    		else
			cout << " " ;
		}
   }
}
