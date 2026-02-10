#include<iostream>
#include<fstream>

using namespace std;

int main()
{
    ifstream faale;

    faale.open("fhp.txt");

    if(!faale.is_open())
    {
        cout<<"File not opened sucessfully.\n";
    }
    else
    {
        cout<<"File opened sucessfully!\n";
        
        string line;

        while(faale.good())
        {
            getline(faale, line);       cout<<line;
        }
    }
    
    return 0;
}