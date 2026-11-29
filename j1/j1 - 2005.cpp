#include <bits/stdc++.h>
using namespace std;
void p(int c){cout<<c/100<<".";if(c%100<10)cout<<0;cout<<c%100;}
int main(){
int d,e,w;cin>>d>>e>>w;
int a=max(0,d-100)*25+e*15+w*20,b=max(0,d-250)*45+e*35+w*25;
cout<<"Plan A costs ";p(a);cout<<endl;
cout<<"Plan B costs ";p(b);cout<<endl;
if(a<b)cout<<"Plan A is cheapest."<<endl;
else if(b<a) cout<<"Plan B is cheapest."<<endl;
else cout<<"Plan A and B are the same price."<<endl;
}
