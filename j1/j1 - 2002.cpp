#include <bits/stdc++.h>
using namespace std;
string s;
bool f(char c){return s.find(c)!=string::npos;}
void sd(char l,char r){string t="";
if(f(l)&&f(r))t="*     *";else if(f(l))t="*";else if(f(r)) t="      *";
for(int i=0;i<3;i++)cout<<t<<endl;}
int main(){int n;cin>>n;
string a[10]={"abcdef","bc","abdeg","abcdg","bcfg","acdfg","acdefg","abc","abcdefg","abcdfg"};
s=a[n];
if(f('a'))cout<<" * * *";cout<<endl;
sd('f','b');
if(f('g'))cout<<" * * *";cout<<endl;
sd('e','c');
if(f('d'))cout<<" * * *";cout<<endl;
}
