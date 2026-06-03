#include<bits/stdc++.h>
using namespace std;
int main()
{
    stack<int> st;
    st.push(1);
    st.pop();
    st.push(2);
    cout << st.top() << endl;
    cout << st.empty() << endl;


    return 0;
}