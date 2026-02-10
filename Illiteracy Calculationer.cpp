#include<iostream>
using namespace std;

int main()
{
	int population, lirate, men, menper, lmenper, lmen, imen, women, iwomen, lwomen;
	
	cout<<"Enter the population of town : ", cin>>population;
	cout<<endl<<"Enter the % of men in town : ", cin>>menper;
	cout<<endl<<"Enter the total literacy rate in town : ", cin>>lirate;
	cout<<endl<<"Enter the % of literate men of town : ", cin>>lmenper;
	
	men = (population * menper) / 100.0 ;
	
	lmen = (men * lmenper) / 100.0 ;
	
	imen = men - lmen ;
	
	women = population - men ;
	
	lwomen = (lirate - lmenper) / 100 ;
	
	iwomen = women - lwomen ;
	
	cout<<endl<<"No. of literate men in town is = "<<imen;
	
	cout<<endl<<endl<<"No. of literate women in town is = "<<iwomen;
}
