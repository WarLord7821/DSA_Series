//Here we see how push_forward will work when the list is empty

#include <iostream>
using namespace std;


class Node{  //object of this class makes a individual node

    public: 
    
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }

    
};


class List{     //object of class List makes an empty Linked-List 
    Node* head;
    Node* tail;

    public: 
    List(){
        head = tail = NULL;
    }


    void push_forward(int val){
        Node* newNode = new Node(val);
        //Here we make a dynamic object of class Node of type pointer, this object will have 
        // it's own memory and won't be deleted after exit of function call

        if(head == NULL){
            head = tail = newNode;  //by default the nextNode pointer inside every newNode is Null
            return;
        }
        else{
            newNode -> next = head;
            head = newNode;
            return;
        }
    }

    void push_backward(int val){
        Node* newNode = new Node(val);

        if(tail==NULL){
            head = tail = newNode;
        }
        else{
            tail->next = newNode;
            tail = newNode;
            return;
        }
    }


    void print(){
        Node* temp = head;
        if(temp == NULL){
            return;
        }

        do{
            cout<<temp->data<<" -> ";
            temp = temp->next;
        }while(temp != NULL);
        cout<<"Null";
        return;
    }
};


int main(){
    List ll;

    ll.push_forward(1);
    ll.push_forward(2);
    ll.push_forward(3);
    ll.print();
    
    cout<<endl;

    ll.push_backward(4);
    ll.push_backward(5);
    ll.push_backward(6);
    ll.print();

    return 0;
}