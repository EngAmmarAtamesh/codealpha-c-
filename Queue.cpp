#include <iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node*next;
    Node()
    {
        data=0;
        next=NULL;
    }
};
class Queue
{
    public:
    Node* front;
    Node* rear;
    Queue()
    {
        front=rear=NULL;
    }
    bool isEmpty()
    {
        if(front==NULL && rear==NULL)
           return true;
        else
           return false;
    }

    void Enqueue(int item)
    {
       if(isEmpty())
       {
        Node* newnode= new Node();    //بستدعي الكونستراكتور علشان يعملها intial
        newnode->data=item;
        front=rear=newnode;
       }
       else
       {
          Node* newnode=new Node();
          newnode->data=item;
          rear->next=newnode;
          rear=newnode;
       }
    }
    void display()
    {
        if(isEmpty())
           cout<<"Queue is empty\n";
        else 
        {
        Node* Temp=front;
        while(Temp!=NULL)
        {
            cout<<Temp->data<<"\t";
            Temp=Temp->next;
        }
        }
        cout<<endl;
    }

    int Dequeue()
    {
        int delvalue=-1;
        if(isEmpty())
           cout<<"The queue is empty\n";
        else if(front==rear)
        {
            delete front;
             front=rear=NULL;
        }
        else
        {
           Node* delptr=front;
           front=front->next;
           delvalue=delptr->data;
           delete delptr;
        }
        return delvalue;
    }

    int getFront()
    {
        return front->data;
    }
    int getRear()
    {
        return rear->data;
    }

    int count()
    {
        int counter=0;
        Node* Temp=front;
        while(Temp!=NULL)
        {
            counter++;
            Temp=Temp->next;
        }
        return counter;
    }

     bool isfound(int key)
     {
        bool found = false;
        Node* temp = front;
        while(temp!=NULL)
        {
            if(temp->data==key)
            found = true;
             temp = temp->next;
        }
        return found;
     }

     void Clear()
     {
        while(!isEmpty())
        {
            Dequeue();
        }
     }


};

int main()
{
   Queue q;
    for(int i=1; i<3; i++)
    {
        int item;
        cout<<"Enter item to Enqueue\n";
        cin>>item;
        q.Enqueue(item);
    }
      q.display();
     
      q.Dequeue();
      cout<<"After dequeue\n";
      q.display();
      q.Dequeue();
      q.display();


      cout<<"Clear All Items\n";
      q.Clear();
      cout<<"Display after clear\n";
      q.display();

    return 0;
}