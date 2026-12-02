#include<iostream>
using namespace std;

class Node{
    public:
    Node* next;
    int data;
    Node(int value){
        data =value;
        next=nullptr;
    }
};

class queue{
    Node* front;
    Node* rear;
public:
    queue(){
        front=nullptr;
        rear=nullptr;
    }

    //ENQUE Fxn--->insert element at end-->
    void enqueue(int value){
        //creating a new node to insert value
        Node* newnode= new Node(value);
        // when linked list is empty i.e. front =null or rear= null
        if(rear==nullptr){
            rear=newnode;
            front=newnode;
        }
        //when list is not empty->
        else{
            rear->next=newnode;//giving new node to list
            rear=newnode;// pointing rear to last node i.e newnode
        }
        cout<<"enqueued the element: "<<value<<endl;
        }

        //DEQUE-->remove element from front/start-->
        void dequeue (){
            //when the linked list is empty i.e. front = null-->
            if(front==nullptr){
                cout<<"Empty Queue,so no dequeue."<<endl;
            }
            //when queue is not empty-->
            Node* temp=front;
            front=front->next;
            cout<<"Dequeued the element: "<<temp->data<<endl;
            delete temp;
            //when there is single node present in ll i.e single element present in queue-->
            if(front==nullptr){
                rear=nullptr;
            }
        }

        void display(){
            Node*temp=front;
            if(front==nullptr){
                cout<<"Your Queue is empty :("<<endl;
            }
            cout<<"The Queue is as follows:" <<endl;
            while(temp!=nullptr){
                cout<<temp->data<<" ";
                temp=temp->next;
            }
            cout<<endl;
        }
};

int main(){
    //creating object of class queue-->
    queue q;
    //adding elements in the queue-->
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    //displaying the queue-->
    q.display();
    //deleting element from queue-->
    q.dequeue();
    q.display();

}




