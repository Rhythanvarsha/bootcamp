//#include<bits/stdc++.h>
//using namespace std;
//
//int main(){
//	
//	string s;
//	getline(cin,s);
//	
//	int c1=0,c2=0,c3=0;
//	
//	
//	for(int i=0;i<s.size();i++){
//		if(s[i]=='1'){
//			c1++;
//		}
//		else if(s[i]=='2'){
//			c2++;
//		}
//		else if(s[i]=='3'){
//			c3++;
//		}
//	}
//	int f=0;
//	
//	for(int i=0;i<c1;i++){
//		if(f!=0){
//			cout<<'+';
//			f=1;
//		}
//	cout<<1;	
//	}
//	
//	
//		int f1=0;
//	
//	for(int i=0;i<c2;i++){
//			if(f1!=0){
//			cout<<'+';
//			f1=1;
//		}
//	cout<<2;	
//	}
//	
//	int f3=0;
//	for(int i=0;i<c3;i++){
//			if(f3!=0){
//			cout<<'+';
//			f=1;
//		}
//	cout<<3;	
//	
//	}
//	
//
//}
#include <iostream>
#include<vector>
using namespace std;
int main()
{
    string str;
    cin>>str;
    vector<int>arr;
    for(char ch:str)
    {
        if(isdigit(ch))
        {
            arr.push_back(ch-'0');
        }
    }
    sort(arr.begin(),arr.end());
    
    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i];
        if(i<arr.size()-1)
        cout<<"+";
    }

    return 0;
}
