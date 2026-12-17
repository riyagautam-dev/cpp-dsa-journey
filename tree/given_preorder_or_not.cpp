#include<bits/stdc++.h>
using namespace std;

int main(){
int n;
cin>>n;

vector<int> arr(n);
for(int i=0;i<n;i++){
    cin>>arr[i];
}

  
stack<int> st;
int root=INT_MIN;

for(int i=0;i<n;i++){
    if(arr[i]<root){
        cout<<0;
        return 0;
        
}
    while(!st.empty() && arr[i]>st.top()){
        root=st.top();
        st.pop();
    }
    st.push(arr[i]);
}
cout<<1;
return 0;
}