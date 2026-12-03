#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
        int data;
        Node* next;
        Node* prev;
        
        Node(int val){
            data = val;
            next = prev = nullptr;
        }
};
Node* createList(Node* head,int val){
    Node* newNode = new Node(val);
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
        newNode->prev = temp; 
    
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




bool checkPalindrome(Node* head){
    if(head == nullptr) return true;
    Node* left = head;
    Node* right = head;
    while(right->next!=nullptr){
        right = right->next;
    }
    bool flag = true;
    while(left != right && left->next !=right){
        if(left->data!=right->data){
            return false;
        }
        else{
            left = left->next;
            right = right->prev;
        }
    }
    return flag;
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

   cout<<checkPalindrome(head);
//    printList(head);
}