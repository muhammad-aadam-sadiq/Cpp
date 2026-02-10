#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    fstream faale;

    faale.open("fhp.txt", ios::in | ios::out | ios::trunc);

    if(!faale.is_open())
    {
        cout<<"Unable to perform FH.\n";
    }
    else
    {
        cout<<"Able to perform FH.\n";

        faale.close();
    }

    return 0;
}