#include <bits/stdc++.h>
using namespace std;
int main(){
int h;cin>>h;
for(int i=0;i<h;i++){int x=2*min(i,h-1-i)+1;
for(int j=0;j<x;j++)cout<<"*";
for(int j=0;j<2*h-2*x;j++) cout<<" ";
for(int j=0;j<x;j++)cout<<"*";
cout<<endl;}
}
