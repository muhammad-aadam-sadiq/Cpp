#include <iostream>
#include <string>
using namespace std ;

struct locate
{
	string hno , street , town , city , district ;
} ;

struct born
{
	int date , month , year ;
} ;

struct data
{
	string name , fname , cnic , bform , fcnic , gender , nation , religion , occupation , degree ;
	
	int exp , subject ;
	
	born dob ;
	
	locate address ;
} human[1000] ;

void output(int, int) ;

int main()
{
	int i = 0 , choice ;
	char check ;
	
	cout << "\t\t\t\t     <<Welcome to (ABC) Institute of Education>>\n" ; 
	cout << "\t\t\t\t    <-------------------------------------------->\n";
	cout << "Instructions:-\n";
	cout << "1. Enter data in lowercase only.\n";
	cout << "2. Enter correct and complete data; otherwise, an error may occur.\n";
	cout << "\n-----------------------------------\n";
	
	cout << "\nEnter '1' for Job Application.";
    cout << "\nEnter '2' for Admission Application.";
    
    cout << "\n\nEnter 1 or 2 : " , cin >> choice ;
	
	switch(choice)
	{
		case 1:
		{	
			do
			{
				cout << "\n------------------------------------------------------------" ;
				cout << "\n\nEnter your Full Name : " , 		getline (cin >> ws , human[i].name) ;
				cout << "\nEnter your Father Name : " , 		getline (cin , human[i].fname) ;
				cout << "\nEnter your CNIC : " , 				getline (cin , human[i].cnic) ;
				cout << "\nEnter your Father CNIC : " , 		getline (cin , human[i].fcnic) ;
				cout << "\nEnter your Religion : " , 			getline (cin , human[i].religion) ;
				cout << "\nEnter your  Nationality : " , 		getline (cin , human[i].nation) ;
		
				cout << "\nDate of Birth : ";
		
				cout << "\n\nEnter Date : " , 					cin >> human[i].dob.date;
				cout << "\nEnter Month : " , 					cin >> human[i].dob.month;
				cout << "\nEnter Year : " , 					cin >> human[i].dob.year;
		
				cout << "\nEnter your Father Occupation : " , 	getline (cin >> ws, human[i].occupation) ;
		
				cout << "\nAddress : " ;
		
				cout << "\n\nHouse No. : " , 					getline (cin, human[i].address.hno) ;
				cout << "\nStreet No. : " , 					getline (cin, human[i].address.street) ;
				cout << "\nTown Name : " , 						getline (cin, human[i].address.town) ;
				cout << "\nCity Name : " , 						getline (cin, human[i].address.city) ;
				cout << "\nDistrict Name : " , 					getline (cin, human[i].address.district) ;
		
				cout << "\n\nEnter your Field of Study : " , 	getline (cin, human[i].degree) ;
				cout << "\nEnter your Experience in it : " , 	cin >> human[i].exp ;
				cout << "\n------------------------------------------------------------" ;
				cout << "\n\nEnter in small letter\nDo you want to Continue? y or n : " , cin >> check ;
				if ( check == 'y' )
				i++ ;
			} while ( check == 'y' ) ;
		
			break ;	
		}
		
		case 2:
		{
			do
			{
				cout << "\n------------------------------------------------------------" ;
				cout << "\n\nEnter your Full Name : " , 		getline (cin >> ws , human[i].name) ;
				cout << "\nEnter your Father Name : " , 		getline (cin , human[i].fname) ;
				cout << "\nEnter your B.Form : " , 				getline (cin , human[i].bform) ;
				cout << "\nEnter your Father CNIC : " , 		getline (cin , human[i].fcnic) ;
				cout << "\nEnter your Religion : " , 			getline (cin , human[i].religion) ;
				cout << "\nEnter your  Nationality : " , 		getline (cin , human[i].nation) ;
		
				cout << "\nDate of Birth : ";
		
				cout << "\n\nEnter Date : " , 					cin >> human[i].dob.date;
				cout << "\nEnter Month : " , 					cin >> human[i].dob.month;
				cout << "\nEnter Year : " , 					cin >> human[i].dob.year;
			
				cout << "\nEnter your Father Occupation : " , 	getline (cin >> ws, human[i].occupation) ;
		
				cout << "\nAddress : " ;
		
				cout << "\n\nHouse No. : " , 					getline (cin, human[i].address.hno) ;
				cout << "\nStreet No. : " , 					getline (cin, human[i].address.street) ;
				cout << "\nTown Name : " , 						getline (cin, human[i].address.town) ;
				cout << "\nCity Name : " , 						getline (cin, human[i].address.city) ;
				cout << "\nDistrict Name : " , 					getline (cin, human[i].address.district) ;
				
				cout << "\nChoose Your Course : " ;
				
				cout<<"\n\nEnter '1' for Arts." ;
				cout<<"\n\nEnter '2' for Computer Sciences." ;
				cout<<"\n\nEnter '3' for Biology." ;
				cout<<"\n\nEnter '4' for Law & Politics Sciences." ;
				cout<<"\n\nEnter '5' for Business Studies." ;
				
				cout << "\n\nChoose your Course : " , cin >> human[i].subject ;
				
				cout << "\n------------------------------------------------------------" ;
				cout << "\n\nEnter in small letter\nDo you want to Continue? y or n : " , cin >> check ;
				if ( check == 'y' )
				i++ ;
			} while ( check == 'y' ) ;
			
			break ;
		}
		default:
		cout << "\nInvalid Operation Entered!" ;
	}
	
	output(i, choice) ;
}

void output(int n, int outchoice)
{	
	for(int j = 0 ; j <= n ; j++)
	{
		if ( outchoice == 1)
		{
			cout << "\n------------------------------------------------------------" ;
			cout << "\n\nName = " << human[j].name ;
			cout << "\nFather Name = " << human[j].fname ;
			cout << "\nCNIC = " << human[j].cnic;
			cout << "\nFather CNIC = " << human[j].fcnic ;
			cout << "\nReligion = " << human[j].religion ;
			cout << "\nNationality = " << human[j].nation ;
			cout << "\nGender = " << human[j].gender ;
			cout << "\nDate of Birth (DD-MM-YYYY)= " << human[j].dob.date << "-" << human[j].dob.month <<"-" << human[j].dob.year ;
			cout << "\nAddress:\nHouse No." << human[j].address.hno << "\nStreet No. " << human[j].address.street << " \nTown : " << human[j].address.town << "\nCity :" << human[j].address.city ;
			cout << "\nDistrict = " << human[j].address.district ;
			cout << "\nField of Study = " << human[j].degree ;
			cout << "\nExperience of Field = " << human[j].exp ;	
		}
		else if ( outchoice == 2 )
		{
			cout << "\n------------------------------------------------------------" ;
			cout << "\n\nName = " << human[j].name ;
			cout << "\nFather Name = " << human[j].fname ;
			cout << "\nB.Form = " << human[j].bform ;
			cout << "\nFather CNIC = " << human[j].fcnic ;
			cout << "\nReligion = " << human[j].religion ;
			cout << "\nNationality = " << human[j].nation ;
			cout << "\nGender = " << human[j].gender ;
			cout << "\nDate of Birth (DD-MM-YYYY)= " << human[j].dob.date << "-" << human[j].dob.month <<"-" << human[j].dob.year ;
			cout << "\nAddress:\nHouse No." << human[j].address.hno << "\nStreet No. " << human[j].address.street << " \nTown : " << human[j].address.town << "\nCity :" << human[j].address.city ;
			cout << "\nDistrict = " << human[j].address.district ;
			
			if ( human[j].subject == 1 )
			cout << "\nCourse Name = Arts." ;
			else if ( human[j].subject == 2 )
			cout << "\nCourse Name = Computer Sciences." ;
			else if ( human[j].subject == 3 )
			cout << "\nCourse Name = Biology." ;
			else if ( human[j].subject == 4 )
			cout << "\nCourse Name = Law & Politics." ;
			else if ( human[j].subject == 5 )
			cout << "\nCourse Name = Business Studies." ;
			else
			cout << "\nNo information about course :(" ;
		}
			
			else
			{
				cout << "\nInvalid Output Demanded." ;
			}
	}
}
