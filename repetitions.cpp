#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    long long n = s.length();
    long long ans = 0;
    long long cnt = 0 ;
    for(int i = 1;i<n;i++){
        if(s[i-1] == s[i]){
            cnt++;
        }
        else{
            ans = max(ans,cnt+1);
            cnt = 0;
        }
    }
    ans = max(ans,cnt+1);
    cout<<ans;
    return 0;
}