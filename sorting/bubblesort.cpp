#include<iostream>
using namespace std;
int main(){
    int arr[]={7,9,2,1,3};
    int n=5;
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
     for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}