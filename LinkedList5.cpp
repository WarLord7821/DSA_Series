//Here we see how push_forward; pop_forward; pop_backward ; pop_backward ; insertion at a position will work when the list is empty and filled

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
            cout<<"Null"<<endl;
            return;
        }

        do{
            cout<<temp->data<<" -> ";
            temp = temp->next;
        }while(temp != NULL);
        cout<<"Null"<<endl;
        return;
    }

    int pop_forward(){    //Delete element from front.

        if(head == NULL){
            cout<<"Empty List...Can't Delete"<<endl;
            return -1;
        }

        Node* pop = head;
        head = pop->next;

        return pop->data;
    }

    int pop_backward(){
        if(head == NULL){
            cout<<"Empty Linked List"<<endl;
            return 0;
        }
        else{
            Node* temp = head;

           while(temp -> next != tail){
            temp = temp->next;
           }
           Node* pop = temp->next;
           temp -> next = NULL;
           tail = temp;
           
           return pop->data;
           
           
        }
    }

    
};


int main(){
 
    int ch, val;
    List ll;

    do{
        cout<<endl;
        cout<<"Choices: "<<endl;
        cout<<"1. Push_Forward"<<endl;
        cout<<"2. Push_Backward"<<endl;
        cout<<"3. Print"<<endl;
        cout<<"4. Pop_Forward"<<endl;
        cout<<"5. Pop_Backward"<<endl;
        cout<<"6. Exit"<<endl;

        cout<<"Enter Choice:"<<endl;
        cin>>ch;
        

        switch(ch){
            
            
            case 1: 
                cout<<"Enter Value: "<<endl;
                cin>>val;
                ll.push_forward(val);
                cout<<"Your List"<<endl;
                ll.print();
                break;

            case 2:
                cout<<"Enter Value: "<<endl;
                cin>>val;
                ll.push_backward(val);
                cout<<"Your List"<<endl;
                ll.print();
                break;

            case 3:
                cout<<"Your List"<<endl<<endl;
                ll.print();
                break;


            case 4:
                cout<<"Your Element: "<<ll.pop_forward()<<endl;
                cout<<"Your List: "<<endl;
                ll.print();
                break;


            case 5:
                cout<<"Your element poped: "<<ll.pop_backward()<<endl;
                cout<<"Your List: "<<endl;
                ll.print();
                break;

            case 6:
                cout<<"Exiting..."<<endl;
                break;
            
            default:
                cout<<"Invalid Input..."<<endl;
                break;
        }
    }while(ch!=6);

    return 0;
}