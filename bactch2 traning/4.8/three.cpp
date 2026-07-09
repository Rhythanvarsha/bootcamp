#include<bits/stdc++.h>
using namespace std;
int main(){
	string s,s1;
	cin>>s>>s1;
	int p=0;
	for(int i=0;i<s1.size();i++){
		if(s[p]==s1[i]){
			p++;
		}
cout<<p;
	}
}
