#include <iostream>
using namespace std;

class Node{
    public:
      int data;
      Node* prev;
      Node* next;
      
      Node(int d){
          data = d;
          prev = nullptr;
          next = nullptr;
      }
};

void printDouble(Node* head){
    Node* temp=head;
    while(temp != nullptr){
        cout<<temp->data;
        if(temp->next != nullptr){
            cout<<" <-> ";
        }
        temp = temp->next;
    }
    cout<<endl;
}

int main() {
	Node* head = new Node(10);
	
    head->next = new Node(20);
    head->next->prev = head;
    
    head->next->next = new Node(30);
    head->next->next->prev = head->next;
    
    head->next->next->next = new Node(40);
    head->next->next->prev = head->next->next;
    
    printDouble(head);
}
