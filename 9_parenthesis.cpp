#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isBalanced(const string &s) {
    stack<char> st;
    for(char c : s) {
        if(c=='(' || c=='{' || c=='[') {
            st.push(c);
        }
        else if(c==')' || c=='}' || c==']') {
            if(st.empty()) return false;
            char top = st.top();
            st.pop();
            if((c==')' && top!='(') ||
               (c=='}' && top!='{') ||
               (c==']' && top!='['))
                return false;
        }
    }
    return st.empty();
}

int main() {
    string exp;
    cout << "Enter expression: ";
    getline(cin, exp);

    if(isBalanced(exp))
        cout << "Parentheses are balanced\n";
    else
        cout << "Parentheses are NOT balanced\n";

    return 0;
}
