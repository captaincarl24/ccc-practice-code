#include <bits/stdc++.h>
using namespace std;
int main(){int l,s;cin>>l>>s;int o=s-l;
if(o<=0){cout<<"Congratulations, you are within the speed limit!"<<endl;return 0;}
int f=500;if(o<=20)f=100;else if(o<=30)f=270;
cout<<"You are speeding and your fine is $"<<f<<"."<<endl;}
