#include<iostream>
using namespace std;

class bank
{
	private:
		double balance , intRate , interest ;
		int transactions ;
	public:
		bank()
		{
			balance = transactions = interest = 0 ;
			intRate = 0.045 ;
		}
		
		void deposit(double getdeposit) ;
		void withdraw(double getwithdraw) ;
		void addinterest() ;
		double calInterest();
		int counttransactions() ;
		double getbalance() ;
};

void bank::deposit(double getdeposit)
{	
	balance = balance + getdeposit ;
	
	transactions++ ;
}

void bank::withdraw(double getwithdraw)
{	
	if(getwithdraw > balance)
	{
		cout << "\n\nInsufficient amount of balance. Unable to make transaction:(";
	}
	else
	{
		balance = balance - getwithdraw ;
		
		transactions++ ;
	}
}

double bank::calInterest()
{	
	return interest ;
}

void bank::addinterest()
{
	interest = balance * intRate ;
}

int bank::counttransactions()
{
	return transactions ;
}

double bank::getbalance()
{
	return balance ;
}

int main()
{
	bank obj;
		
	char choice ;
	do
	{
	cout << "\nMenu" ;
	cout << "\na)Display the account balance." ;
	cout << "\nb)Display number of transactions." ;
	cout << "\nc)Display interest earned for this period." ;
	cout << "\nd)Make a deposit." ;
	cout << "\ne)Make a Withdrawal." ;
	cout << "\nf)Add interest for this period." ;
	cout << "\ng)Exit the program." ;

	cout << "\n\nEnter your choice : " , cin >> choice ;
	cout << endl ;
	
	switch(choice)
	{
		case 'a' :
			{
				cout << "Current Balance = $" << obj.getbalance() << endl ;
				
				break ;
			}
		case 'b' :
			{
				cout << "Current number of transactions = " << obj.counttransactions() << endl ;
				
				break ;
			}
		case 'c' :
			{
				cout << "Interest earned for this period = $" << obj.calInterest() << endl ;
				
				break ;
			}
		case 'd' :
			{
				double deposit ;
				
				cout << "Enter amount you want to Deposit : " , cin >> deposit ;
				
				obj.deposit(deposit) ;
				
				cout << "Current Balance = $" << obj.getbalance() << endl ;
				
				break ;
			}
		case 'e' :
			{
				double withdraw ;
				
				cout << "Enter amount you want to Withdraw : " , cin >> withdraw ;
				
				obj.withdraw(withdraw) ;
				
				cout << "Current Balance = $" << obj.getbalance() << endl ;
				
				break ;
			}
		case 'f' :
			{
				cout << "Interest Added." << endl ;
				obj.addinterest() ;
				
				break ;
			}
		case 'g' :
			{
				cout << "Operation Sucessfull." << endl ;
				
				break ;
			}
		default :
			{
				cout << "Invalid choice entered. Try Again!" << endl ;
			}
	}
	}while(choice != 'g');
}
