#include <iostream>
#include <stack>
using namespace std;
int main() {
    string postfix;
    stack<int> s;
    cout << "Enter Postfix Expression: ";
    cin >> postfix;
    for (char ch : postfix) {
        if (isdigit(ch)) {
            s.push(ch - '0');
        }
        else {
            int b = s.top();
            s.pop();
            int a = s.top();
            s.pop();
            switch (ch) {
                case '+':
                    s.push(a + b);
                    break;
                case '-':
                    s.push(a - b);
                    break;
                case '*':
                    s.push(a * b);
                    break;
                case '/':
                    s.push(a / b);
                    break;
                case '^': {
                    int ans = 1;
                    for (int i = 0; i < b; i++)
                        ans *= a;
                    s.push(ans);
                    break;
                }
            }
        }
    }
    cout << "Result = " << s.top();
    return 0;
}
