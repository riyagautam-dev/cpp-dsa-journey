#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){

        for(int column=1;column<=n;column++){
            cout<<column*column<<" ";
        }
        cout<<endl;
    }
}