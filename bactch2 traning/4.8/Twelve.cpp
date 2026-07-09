#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i++){

cin>>a[i];}
int c=0;

int p=0;
int t=0;
for(int i=0;i<n;i++){
if(a[i]==1){
p++;}
else if(a[i]==-1){
if(p<=0){
c++;
continue;}
p--;
t++;}}
cout<<c;}
