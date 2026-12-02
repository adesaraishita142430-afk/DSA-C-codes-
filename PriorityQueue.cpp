#include<iostream>
using namespace std;

class Node{
    public:
    int priority;
    Node* next;
    int data;
    Node(int value,int p){
        data =value;
        next=nullptr;
        priority=p;
    }
};

//in priority queues rear is of no use only front taken into considerantion.
class PriorityQueue{
    Node* front;
public:
    PriorityQueue(){
        front=nullptr;
    }

    //ENQUE Fxn--->insert element in queue-->
    void enqueue(int value,int p){
        //creating a new node to insert
        Node* newnode= new Node(value,p);
        // when linked list is empty i.e. front =null->
        if(front==nullptr){
            front=newnode;
            return;
        }
        //when list is not empty->
         //corner case 1-> when priority of newnode is smallest in queue ->eg priority=1-->
         //insertion at front:
            if(p<front->priority){
                newnode->next=front;
                front=newnode;
                return;
            }
         //insertion at middle:
         //(when temp->next=null then it is insertion at end)
            Node*temp=front;
            while(temp->next!=nullptr&&p>=temp->next->priority){
                temp=temp->next;
                //iterating queue till priority of newnode less than priority of a node in the queue
            }
            newnode->next=temp->next;
            temp->next=newnode;



        cout<<"inserted the element: "<<value<<endl;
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
            cout<<"Dequeued the element is : "<<temp->data<<"with priority : "<<temp->priority<<endl;
            delete temp;
        }

        void display(){
            Node*temp=front;
            if(front==nullptr){
                cout<<"Your Queue is empty :("<<endl;
            }
            cout<<"The Queue is as follows:" <<endl;
            while(temp!=nullptr){
                cout<<"Element: "<<temp->data<<" and "<<"Priority: "<<temp->priority<<" , ";
                temp=temp->next;
            }
            cout<<endl;
        }
};

int main(){
    //creating object of class queue-->
    PriorityQueue pq;
    //adding elements in the queue-->
    pq.enqueue(10,3);
    pq.enqueue(20,6);
    pq.enqueue(30,2);
    //displaying the queue-->
    pq.display();
    //deleting element from queue-->
    pq.dequeue();
    pq.display();
    pq.enqueue(50,1);
    pq.display();
    system("pause");
    return 0;

}





