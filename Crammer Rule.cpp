#include <iostream>
using namespace std ;

double calculateDeterminant ( double matrix [3] [3] )
{
    double determinant = 0 ;
    
    determinant = matrix [0] [0] * ( matrix [1] [1] * matrix [2] [2] - matrix [1] [2] * matrix [2] [1] ) -
                  matrix [0] [1] * ( matrix [1] [0] * matrix [2] [2] - matrix [1] [2] * matrix [2] [0] ) +
                  matrix [0] [2] * ( matrix [1] [0] * matrix [2] [1] - matrix [1] [1] * matrix [2] [0] ) ;
}

double cramerRule ( double matrix [3] [3] , double constants [3] )
{
    double determinant = calculateDeterminant ( matrix ) ;
    
    if ( determinant == 0 )
	{
        cout << "The system of equations has no unique solution." << endl ;
    }
    
    double solution [3] ;
    double tempmatrix [3] [3] ;

    for ( int i = 0 ; i < 3 ; i++ )
	{
        for ( int j = 0 ; j < 3 ; j++ )
		{
            for ( int k = 0 ; k < 3 ; k++ )
			{
                if ( k == i )
				{
                    tempmatrix [j] [k] = constants [j] ;
                }
				else
				{
                    tempmatrix [j] [k] = matrix [j] [k] ;
                }
            }
        }
        solution [i] = calculateDeterminant ( tempmatrix ) / determinant ;
    }

    cout << "The solution to the system of equations is : " << endl ;
    
    cout << "X = " << solution [0] << endl ;
    cout << "Y = " << solution [1] << endl ;
    cout << "Z = " << solution [2] << endl ;
}

int main ()
{
    double matrix [3] [3] ;
    
    for ( int i = 0 ; i < 3 ; i++ )
    {
    	for ( int j = 0 ; j < 3 ; j++ )
    	{
    		cout << "A[" << i << "][" << j << "] = " , cin >> matrix [i] [j] ;
		}
	}
    
    double constants [3] ;
    
    for ( int i = 0 ; i < 3 ; i++ )
    {
    	cout << "B[" << i << "] = " , cin >> constants [3] ;
	}

    cramerRule ( matrix , constants ) ;
}
