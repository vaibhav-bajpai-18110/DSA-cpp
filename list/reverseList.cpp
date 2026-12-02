#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int val){
            data = val;
            next = NULL;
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

Node* reverseList(Node* &head){
    Node* curr = head;
    Node* prev = nullptr;
    while(curr != nullptr){
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    return prev;
}


Node* reverseListUsingrecursion(Node* head) {

    // Base Case
    if(head == nullptr || head->next == nullptr) {
        return head;
    }

    // Recursive call
    Node* newHead = reverseListUsingrecursion(head->next);

    // Reverse the link
    head->next->next = head;

    head->next = nullptr;

    return newHead;
}



int main(){
    int n;
    cin>>n;
    Node* head = nullptr;
    for(int i = 0;i<n;i++){
        int x;
        cin>>x;
        head = createList(head,x);
    }
    printList(head);
    head = reverseList(head);
    printList(head);
}