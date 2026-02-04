// Product of array Except Self

#include<bits/stdc++.h>
using namespace std;

int findMul(vector<int>& arr, int l, int r){
    int mul = 1;

    for(int i=l;i<r;i++){
       mul = mul*arr[i];
    }
    return mul;
}

vector<int> productExceptItself(vector<int>& arr){
    int n = arr.size();
    int val = 1;
    vector<int>ans(n);

    for(int i=0;i<n;i++){
        val = val*arr[i];
    }

    if(val != 0){
        for(int i=0;i<n;i++){
            ans[i] = val/arr[i];
        }
    }
    else{
        for(int i=0;i<n;i++){
            if(arr[i] != 0){
                ans[i] = 0;
            }else{
                ans[i] = findMul(arr,0,i)*findMul(arr,i+1,n);
            }
        }
    }

    return ans;
}

int main(){
    int n;
    cin >> n;

    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

   vector<int>ans = productExceptItself(arr);

    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
}

//Time complexity = O(n^2) worst-case,   O(n) best-case (no zeros).
//Space complexity = O(n).