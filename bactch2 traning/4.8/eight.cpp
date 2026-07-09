#include<bits/stdc++.h>
using namespace std;
int main(){
int n,m;
cin>>n>>m;
int a1[n],a[m];
int s1=0,s2=0;
for(int i=0;i<n;i++){
cin>>a1[i];}
for(int i=0;i<m;i++){
cin>>a[i];}
for(int i=0;i<n;i++){
s1+=a1[i];}
for(int i=0;i<m;i++){
s2+=a[i];}
if(s1==s2)

{
cout<<"Yes";}
else{
	cout<<"No";
}}


