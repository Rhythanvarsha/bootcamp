#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	bool l=false;
	while(n>0){
		if(n%4==0 || n%7==0){
		    cout<<"YES";
		    return 0;
		}
		else if(n%10==4 || n%10==7){
			l=true;
			n=n/10;
		}
		else{
			cout<<"NO";
			return 0;
		}
	}
	
	if(l==true){
		cout<<"YES";
	}}
	//https://codeforces.com/group/MWSDmqGsZm/contest/223206/problem/G

