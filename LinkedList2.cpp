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
}


int main(){
    
    return 0;
}