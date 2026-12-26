#include<iostream>
using namespace std;
int main(){
    int arr[]={9,4,5,3,1};
    int n=5;
    
    for(int i=0;i<n;i++){
        int sort=i;
      for(int j=i+1;j<n;j++){
        if(arr[j]<arr[i])
         min=j;
      }
      swap(arr[i],arr[min]);
    }
    for (int i=0;i<n;i++){
        cout<<arr[i]<< " ";
    }
    
 return 0;

}