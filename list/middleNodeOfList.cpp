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
Node* createList(Node* head,int n){
    Node* newNode = new Node(n);
    if(head == NULL){
        head = newNode;
        return head;
    }
    else{
        Node* temp = head;
        while(temp->next != nullptr){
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
int middleNodeOfList(Node* head){
    if(head == nullptr) return -1;
    Node* temp = head;
    Node* slow = temp;
    Node* fast = temp;
    while(fast!=nullptr && fast->next != nullptr){
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow->data;
}

int main() {
    int n;
    cin>>n;
    Node* head=nullptr;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        head = createList(head,x);
    }
    cout<<middleNodeOfList(head);
    
    return 0;
}