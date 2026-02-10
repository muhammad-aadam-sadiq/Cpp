#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ofstream faale("fhp.txt");

    if(!faale.is_open())
    {
        cout<<"File not opened sucessfully!";
    }
    else
    {
        faale<<"DSA Group: A.N.A.\n";
        faale<<"A File compression tool.\n";

        faale.close();

        cout<<"File Opened and Written sucessfully!\n";
    }
    return 0;
}