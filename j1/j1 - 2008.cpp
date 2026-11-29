#include <bits/stdc++.h>
using namespace std;
int main(){double w,h;cin>>w>>h;
double b=w/(h*h);
if(b>25)cout<<"Overweight"<<endl;
else if(b>=18.5)cout<<"Normal weight"<<endl;
else cout<<"Underweight"<<endl;}
