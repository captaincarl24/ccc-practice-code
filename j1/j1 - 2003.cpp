#include <bits/stdc++.h>
using namespace std;
int main(){int t,s,h;cin>>t>>s>>h;
string g(s,' ');
for(int i=0;i<t;i++) cout<<"*"<<g<<"*"<<g<<"*"<<endl;
for(int i=0;i<2*s+3;i++)cout<<"*";cout<<endl;
for(int i=0;i<h;i++){for(int j=0;j<=s;j++)cout<<" ";cout<<"*"<<endl;}
}
