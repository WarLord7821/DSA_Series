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
};


int main(){
    List ll;

    ll.push_forward(1);
    ll.push_forward(2);
    ll.push_forward(3);


    return 0;
}