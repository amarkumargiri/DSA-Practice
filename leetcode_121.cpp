// Best time to buy and sell stocks

#include<bits/stdc++.h>
using namespace std;

//function of maximum profit
int maxProfit(vector<int>& prices){
    int profit = 0;
    int minPrices = prices[0];

    for(int i=1;i<prices.size();i++){
        if(prices[i] < minPrices){
            minPrices = prices[i];
        }
        else{
            profit = max(profit, prices[i]-minPrices);
        }
    }
    return profit;
}

int main(){
    int n;
    cin>>n;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    //function to get maximum profit.
    int profit = maxProfit(arr);
    cout<<"Maximum Profit: "<<profit;
}