#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution{
    public:
    bool find3Sum(int A[],int n ,int x){
        //sorting
        for(int i=n-2;i>=0;i--){
            for(int j=0;j<=i;j++){
                if(A[j]>A[j+1]){
                    swap(A[j],A[j+1]);
                }
            }
        }// Tip: we can also replace the sorting loops above with: sort(A, A + n);
        for(int i=0;i<n-2;i++){
            int ans= x-A[i];
            int start=i+1,end=n-1;
            while(start<end){
                if(A[start]+A[end]==ans){
                    return true;
                }
                else if(A[start]+A[end]<ans){
                    start++;
                }
                else{
                    end--;
                }

            }

        }
        return false;
    }
};
int main() {
    // Example input array and target sum
    int arr[] = {1, 4, 45, 6, 10, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 13;

    // Create an object of the Solution class and call the function
    Solution obj;
    if (obj.find3Sum(arr, n, target)) {
        cout << "Triplet found!" << endl;
    } else {
        cout << "No triplet found." << endl;
    }

    return 0;
}
