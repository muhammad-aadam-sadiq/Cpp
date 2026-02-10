#include<iostream>
using namespace std;

int main()
{
	int age;
	char gen;
	string loc;
	
	cout<<"Enter the gender : M/m or F/f ? ", cin>>gen;
	cout<<endl<<"Enter age : ", cin>>age;
	cout<<endl<<"City or Village? ", cin>>loc;
	
	if(age>=25&&age<=35)
	{
		if(gen=='M'||'m')
		{
			if(loc == "city" || "City" || "CITY" )
			{
			cout<<endl<<"The individual (male) is insured.";
			cout<<endl<<"The premium is Rs/- 4 per thousand.";
			cout<<endl<<"The limit of policy amount is Rs/- 200,000 (2 Lakh).";
			}
			else if(loc == "Village" || "VILLAGE" || "village" )
			{
			cout<<endl<<"The individual (male) is not insured.";
			cout<<endl<<"The premium is Rs/- 6 per thousand.";
			cout<<endl<<"The limit of policy amount is Rs/- 10,000 (10 Thousand).";
			}
		}
		else if(gen=='F'||'f')
		{
			cout<<endl<<"The individual (female) is insured.";
			cout<<endl<<"The premium is Rs/- 3 per thousand.";
			cout<<endl<<"The limit of policy amount is Rs/- 100,000 (1 Lakh).";
		}
	}
	else
	cout<<endl<<"The individual is not secured.";
}

