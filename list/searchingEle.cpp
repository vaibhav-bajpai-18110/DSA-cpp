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
        while(temp->next != nullptr){
            temp=temp->next;
        }
        temp->next = newNode;
        return head;
    }
}



void printList(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}

void searchELe(Node* head,int n){
    Node* temp = head;
    while(temp != nullptr){
        if(temp->data == n ){
            cout<<"Element found"<<endl;
            return;
        }
        temp=temp->next;
    }
    cout<<"element not found"<<endl;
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
    int target;
    cin>>target;
    searchELe(head,target);
    printList(head);
    return 0;
}