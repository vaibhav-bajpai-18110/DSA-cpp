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
Node* createlist(Node* head,int val){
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
    }
    return head;
}
void print(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}


















void insertAtbeg(Node* &head,int data){
    Node* newNode = new Node(data);
    Node* temp = head;
    newNode->next = temp;
    head = newNode;
}


void insertAtEnd(Node* &head,int data){
    Node* newNode=new Node(data);
    Node* temp = head;
    while(temp->next != nullptr){
        temp=temp->next;
    }
    temp->next = newNode;
}


void insertAtSpecificPostion(Node* &head,int data,int pos){
    Node* newNode = new Node(data);
    Node* temp = head;
    for(int i = 0;i<pos-1;i++){
        temp=temp->next;
    }
    Node* curr = temp->next;
    temp->next = newNode;
    newNode->next=curr;
}

















int main() {
    int n;
    cin>>n;
    Node* head = nullptr;
    for(int i = 0;i<n;i++){
        int x;
        cin>>x;
        head = createlist(head,x);
    }

    print(head);
    cout<<endl;
    insertAtbeg(head,66);
    print(head);
    cout<<endl;
    insertAtEnd(head,98);
    print(head);
    cout<<endl;
    insertAtSpecificPostion(head,77,2);
    print(head);

    return 0;
}