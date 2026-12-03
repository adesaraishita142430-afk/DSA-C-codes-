#include<iostream>
using namespace std;

class Node{
	public: 
	int Data;
	Node *next;
	
	Node(int value){           //constructor of Node
		Data=value;
		next=NULL;
	}
	
};
class linkedlist
{
	private: 
	Node *head;
	public:
	linkedlist(){            //constructor of linkedlist
		head=NULL;
	}
	void insertAtBeginning(int val){                  //fuction to insert a new node at starting of linked list.
		Node* newnode= new Node(val);
		newnode->next=head;
		head=newnode;
		cout<<"Inserted node successfully \n";
	}
};

int main(){                      //main fxn
    // creating object of class linked list-->function of class cannot be accessed directly...
    linkedlist list;  //creating object
	list.insertAtBeginning(20); //calling fxn
	system("pause");
	return 0;
}

