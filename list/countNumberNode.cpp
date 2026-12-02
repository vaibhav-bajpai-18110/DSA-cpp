#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
        Node(int data){
            this->data = data;
            this->next = nullptr;
        } 
};


Node* createList(Node* head,int val){
    Node* newNode = new Node(val);
    if(head == nullptr){
        head = newNode;
        return head;
    }
    else{
        Node* temp = head;
        while(temp->next != nullptr){
            temp=temp->next;
        }
        temp->next=newNode;
        return head;
    }
}




// counting node

int countNode(Node* head){
    int c=0;
    Node* temp = head;
    while(temp!=nullptr){
        c++;
        temp = temp->next;
    }
    return c;
}





void printList(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main() {
    int n;
    cin>>n;
    Node* head = nullptr;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        head=createList(head,x);
    }
    cout<<countNode(head)<<endl;
    printList(head);
    return 0;
}