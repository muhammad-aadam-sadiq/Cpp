#include <iostream>
#include <stack>
#include <cstring>
#include <cctype>

using namespace std;

// Function to determine the precedence of operators
int precedence(char op)
{
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    
	return 0;
}

// Function to check if the character is an operator
bool isOperator(char c)
{
    return c == '+' || c == '-' || c == '*' || c == '/';
}

// Function to convert infix to postfix
void infixToPostfix(const char* infix, char* postfix)
{
    stack<char> s;
    
	int j = 0; // Index for postfix
    
	for (int i = 0; i < strlen(infix); i++)
	{
        char c = infix[i];

        // If the character is an operand, add it to output
        if (isalnum(c))
		{
            postfix[j++] = c;
        }
        // If the character is '(', push it to stack
        else if (c == '(')
		{
            s.push(c);
        }
        // If the character is ')', pop and output from the stack
        else if (c == ')')
		{
            while (!s.empty() && s.top() != '(')
			{
                postfix[j++] = s.top();
                
				s.pop();
            }
            
            s.pop(); // Pop '('
        }
        // An operator is encountered
        else if (isOperator(c))
		{
            while (!s.empty() && precedence(s.top()) >= precedence(c))
			{
                postfix[j++] = s.top();
                
				s.pop();
            }
            
			s.push(c);
        }
    }

    // Pop all the remaining operators from the stack
    while (!s.empty())
	{
        postfix[j++] = s.top();
        
		s.pop();
    }

    postfix[j] = '\0'; // Null-terminate the postfix expression
}

int main()
{
    const int MAX_SIZE = 100; // Max size of expression
    
	char infix[MAX_SIZE], postfix[MAX_SIZE];

    // Taking input from the user
    cout << "Enter an infix expression: ";
    cin.getline(infix, MAX_SIZE);

    // Convert infix to postfix
    infixToPostfix(infix, postfix);

    // Display the result
    cout << "Postfix expression: " << postfix << endl;

    return 0;
}
