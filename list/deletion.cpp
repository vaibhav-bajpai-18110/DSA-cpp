#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int val){
            data = val;
            next = nullptr;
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
        while (temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = newNode;
    }
    return head;
}
void printList(Node* head){
    Node* temp = head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}








void deleteFromBeg(Node* &head){
    if(head == nullptr) return;
    else{
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

void deleteFromEnd(Node* &head){
    if(head == nullptr) return;
    if(head->next==nullptr){
        delete head;
        head=nullptr;
    }
    else{
        Node* temp = head;
        while(temp->next->next!=nullptr){
            temp=temp->next;
        }
        delete temp->next;
        temp->next=nullptr;
    }
}

void deleteFromSpecific(Node* &head,int pos){
    Node* temp = head;
    for(int i = 1;i<pos-1;i++){
        temp = temp->next;
    }
    Node* curr = temp->next->next;
    delete temp->next;
    temp->next = curr;
}


int main() {
    int n;
    cin>>n;
    Node* head = nullptr;
    for(int i = 0;i<n;i++){
        int x;
        cin>>x;
        head = createList(head,x);
    }
    // deleteFromBeg(head);
    // printList(head);
    // deleteFromEnd(head);
    printList(head);
    deleteFromSpecific(head,3);
    printList(head);
    return 0;
}