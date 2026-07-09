#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,m;
	cin>>n>>m;
	int t=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(t==0 && i%2!=0){
				if(j==m-1){
					cout<<"#";
					continue;
				}
				else{
				
				cout<<"."; 
				
			}}
			else if(i%2==0){
				cout<<"#";
			}
			else if(t==1 && i%2!=0){
				if(j==0){
					cout<<"#";
				}
				else{
					cout<<".";
				}
			}
			
		}
		if(t==0 && i%2!=0){
			t=1;
		}
		else if(t==1 && i%2!=0){
			t=0;
		}
		cout<<"\n";
	}
}
