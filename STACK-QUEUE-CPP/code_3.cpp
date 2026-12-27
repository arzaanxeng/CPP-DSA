// Find the Maximum Depth in Valid JSON Format
#include <algorithm>
#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool IsOpening(char ch) {
    return ch == '(' || ch == '{' || ch == '[';
}

bool IsClosing(char ch) {
    return ch == ')' || ch == '}' || ch == ']';
}

bool IsMatch(char close, char open) {
    return (close == '}' && open == '{') || (close == ']' && open == '[') || (close == ')' && open == '(');
}

void MaximumDepthJSON(const string& s) {
    stack<char> st;
    int count = 0;

    for (char ch : s) {
        if (IsOpening(ch)) {
            st.push(ch);
            // static_cast<int>(st.size()) is a C++ type cast (not the static storage-class keyword). 
            // It explicitly converts the stack's size from an unsigned type (size_t) to a signed int.
            count = max(count, static_cast<int>(st.size()));
        } else if (IsClosing(ch)) {
            //  Do not care about the NOISE 
            if (!st.empty() && IsMatch(ch, st.top())) {
                st.pop();
            }
        }
    }

    cout << "The maximum depth is : " << count << '\n';
}

int main() {
    string s = "(e[(a)b])";
    MaximumDepthJSON(s);
}