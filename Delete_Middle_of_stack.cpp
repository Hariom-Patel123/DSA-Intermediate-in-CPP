#include<iostream>
#include<stack>
using namespace std;

int main() {
    stack<int> st;
    stack<int> temp;

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    int mid = st.size() / 2;

    for(int i = 0; i < mid; i++) {
        temp.push(st.top());
        st.pop();
    }

    st.pop();

    while(!temp.empty()) {
        st.push(temp.top());
        temp.pop();
    }

    while(!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }

    return 0;
}