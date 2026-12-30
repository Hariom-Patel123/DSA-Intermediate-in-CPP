#include<iostream>
#include<stack>
using namespace std;

int main() {

    stack<int> st;

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    int key = 30;
    bool found = false;

    while(!st.empty()) {

        if(st.top() == key) {
            found = true;
            break;
        }

        st.pop();
    }

    if(found)
        cout << "Element Found";
    else
        cout << "Element Not Found";

    return 0;
}