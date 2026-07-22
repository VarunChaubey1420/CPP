#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
      int data;
      Node* next;
      Node(int x){
          data=x;
          next=nullptr;
      }
};

Node*deleteHead(Node*head, int pos){
    Node*temp=head;
    if(pos==1){
        head=temp->next;
        delete temp;
        return head;
    }
    Node*prev=nullptr;
    for(int i=1;i<pos;i++){
        prev=temp;
        temp=temp->next;
    }
    prev->next=temp->next;
    delete temp;
    return head;
    
}

void printList(Node*head){
    Node*curr = head;
    while(curr!=nullptr){
        cout<<curr->data<<" ";
        curr=curr->next;
    }
    cout<<endl;
    
}

int main() {
	Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    
    printList(head);
    int pos=3;
    head=deleteHead(head,pos);
    printList(head);
}
