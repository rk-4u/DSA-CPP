// #include <iostream>
// #include <stack>
// #include <string>
// using namespace std;

// int main() {
//     string str;
//     cout << "Enter a string: ";
//     cin >> str;

//     stack<char> st;
//     for(int i=0;i<str.length();i++)
//         st.push(str[i]);

//     string rev = "";
//     while(!st.empty()) {
//         rev += st.top();
//         st.pop();
//     }

//     cout << "Reversed string: " << rev << endl;
//     return 0;
// }


#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main(){
    string str;
    cout << "Enter a string: ";
    getline(cin, str);
    
    stack<char> s;

    for(char c : str){
        s.push(c);
    }
    cout << "Reversed string: ";
    while(!s.empty()){
        cout << s.top();
        s.pop();
    }
    return 0;
}