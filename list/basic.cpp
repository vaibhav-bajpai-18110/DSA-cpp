#include<bits/stdc++.h>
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
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        temp->next = newNode;
    }
    return head;
}
void printlist(Node* head){
    Node* temp = head;
    int c = 1;
    while(temp!=NULL){
        cout<<c<<" "<<temp->data<<endl;
        temp=temp->next;
        c++;
    }
} 

int main(){
    int n;
    cin>>n;
    Node* head = nullptr;
    for(int i = 0;i<n;i++){
        int x;
        cin>>x;
        head=createList(head,x);
    }
    printlist(head);
}