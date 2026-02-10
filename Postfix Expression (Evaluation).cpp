#include <bits/stdc++.h>
using namespace std;

int evaluatePostfix(string exp)
{
	stack<int> st;

	for (int i = 0 ; i < exp.size() ; ++i)
    {
		if (isdigit(exp[i]))
        st.push(exp[i] - '0');

		// If the scanned character is an operator, 
		// pop two elements from stack apply the operator
		else
        {
			int val1 = st.top();
			st.pop();

			int val2 = st.top();
			st.pop();
			
            switch (exp[i])
            {
                case '+':
                    st.push(val2 + val1);
                    break;
                case '-':
                    st.push(val2 - val1);
                    break;
                case '*':
                    st.push(val2 * val1);
                    break;
                case '/':
                    st.push(val2 / val1);
                    break;
			}
		}
	}
	
    return st.top();
}

int main()
{
	string exp = "231*+9-";

	cout << "Postfix Evaluation : " << evaluatePostfix(exp);
	
    return 0;
}
