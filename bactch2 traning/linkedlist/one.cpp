#include<bits/stdc++.h>
using namespace std;
class Node{
	public:
		int val;
		Node*next;
		
		//Node
		Node(int v,Node* n){
			val=v;
			next=n;
		}
		
		
		Node(int v){
			val=v;
		
		}
};

int main(){
	Node*head=new Node(1);
	cout<<head->val;
	
	Node*nn=new Node(2);
	head->next=nn;
//	nn->val=2;
	cout<<nn->val;
}
