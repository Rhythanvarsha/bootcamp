#include<bits/stdc++.h>
using namespace std;
int main(){
	string s;
	getline(cin,s);
	int n=s.size();
	for(int i=0;i<n/2;i++){
		int j=n-i-1;
		if(s[i]=='?' && s[j]=='?'){
			s[i]=s[j]='a';
		}
		else if(s[i]=='?'){
			s[i]=s[j];
		}
		else if(s[j]=='?'){
			s[j]=s[i];
		}
		else if(s[i]!='?' && s[j]!='?' && s[i]!=s[j]){
			return -1;
		}
	}
	cout<<s;
}
