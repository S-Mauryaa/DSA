#include<iostream>
#include<stack>
using namespace std;
int main(){
stack<int>st;
st.push(10);
st.push(20);
st.push(30);
st.push(40);
st.push(50);
st.push(60);
st.push(70);
// cout<<st.size()<<endl;
// st.pop();
// cout<<st.size()<<endl;
// cout<<st.top()<<endl;
// cout<<st.size()<<endl;
// printing the elements-> Basically we are emptying the stack
// while(st.size()>0){ // ! not a good way
//     cout<<st.top()<<" ";
//     st.pop();
// }
//**  we will be using extra stack
stack<int> temp;
while(st.size()>0){
    cout<<st.top()<<" ";
    temp.push(st.top());
    st.pop();
}
// putting element back to st from temp
while(temp.size()>0){
    st.push(temp.top());
    temp.pop(); 
}

}