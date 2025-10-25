#include <bits/stdc++.h>
using namespace std;
const int M = 1e9 + 7;
int solve(int i,int n, vector<int> &dp){
    //base case
    if(i == n) return 1;

    if(i > n) return 0;

    if(dp[i] != -1) return dp[i];

    long long value = 0;
    for(int d = 1; d<=6;d++){
            value = (value + solve(i+d,n, dp)) % M ;
    }
    return dp[i] = value;
}

int main(){
    int n;
    cin >> n;
    vector<int>dp (n+1,-1);
    int ans = solve(0,n,dp);
    cout<<ans<<endl;
    return 0;
}