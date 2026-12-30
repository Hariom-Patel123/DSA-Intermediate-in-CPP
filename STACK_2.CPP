///START_STACK
#include<iostream>
#include<stack>
using namespace std;
stack<int>st;///STL FORM
int main(){
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.pop();
  cout<<st.top()<<"\n";
  cout<<st.size()<<"\n";
while(st.size()>0)  {
  cout<<st.top()<<"  ";
  st.pop();
}
  
}
///SAME ORDER PRINT

#include<iostream>
#include<stack>
using namespace std;
    stack<int> st;
stack<int> temp;

int main() {
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    st.pop();
cout<<"STACK_SIZE:"<<st.size()<<"\n";// Original Order
    while (!st.empty()) {
        temp.push(st.top());
        st.pop();
    }

    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }

    return 0;

}
/////////////3RD PROGRAM
