#include <bits/stdc++.h>
using namespace std;
int main(){int n,ans=0;cin>>n;
for(int i=0;i<=5;i++){int j=n-i;if(j>=0&&j<=i)ans++;}
cout<<ans<<endl;}
