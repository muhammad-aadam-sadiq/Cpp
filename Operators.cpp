#include<iostream>	

int main()
{
	int a = 5, b = 3 ;
	
	// result will be 1 (0000 0101 & 0000 0011 = 0000 0001)
	int result =  a & b;
	
	std::cout << result << '\n';
	
	// result will be 7 (0000 0101 | 0000 0011 = 0000 0111)
	result = a | b ;
	
	std::cout << result << '\n';
	
	// result will be 6 (0000 0101 ^ 0000 0011 = 0000 0110)
	result = a ^ b ;
	
	std::cout << result << '\n';
	
	
	// result will be 10 (0000 0101 << 1 = 0000 1010)
	result = a << 1 ;
	
	std::cout << result << '\n';
	
	// result will be 2 (0000 0101 >> 1 = 0000 0010)
	result = a >> 1 ;
	
	std::cout << result << '\n';
	
	// result will be -6 (1111 1010)
	result = ~a ;
	
	std::cout << result << '\n';
	
    return 0;
}
