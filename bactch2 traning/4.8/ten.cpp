#include<bits/stdc++.h>
using namespace std;
int main(){

string s;
getline(cin,s);


char current='a';
int total=0;
for(int i=0;i<s.size();i++){
int diff=abs(s[i]-current);
total+=min(diff,26-diff);
}
return 0;}
//https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/Q
