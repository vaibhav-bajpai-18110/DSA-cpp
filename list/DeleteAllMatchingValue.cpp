#include<bits/stdc++.h>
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
void printList(Node* head){
    Node* temp = head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
Node* createList(Node* head,int n){
    Node* newNode = new Node(n);
    if(head == nullptr) {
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




Node* deleteAllMatchingValue(Node* &head,int n){
    if(head == nullptr) return head;
    Node* temp = head;
    while(temp!=nullptr && temp->next!=nullptr){
        if(temp->data == n){
            Node* curr = temp;
            head = head->next;
            temp = head;
            delete curr;
        }
        else if(temp->next != nullptr && temp->next->data == n){
            Node* curr = temp->next;
            temp->next = temp->next->next;
            delete curr;
        }else{
            temp = temp->next;
        }
    }
    return head;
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

   head = deleteAllMatchingValue(head,1);
   printList(head);
}