#include<iostream>

class practice
{
	public:
		void lambda();
};

void practice::lambda()
{
	int a = 100;
	
	auto c = [a](int b)
	{
		return a+b ;
	};
	
	int result = c(100);
	
	std::cout<<result;
}

int main()
{
	practice obj;
	
	obj.lambda();
	
	return 0;
}
