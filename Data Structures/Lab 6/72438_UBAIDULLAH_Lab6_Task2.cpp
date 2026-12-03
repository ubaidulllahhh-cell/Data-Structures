// UBAID ULLAH 72438
#include <iostream>
using namespace std;
class PrinterQueue{struct Node{int jobId;Node* next;};Node* front=nullptr;Node* rear=nullptr;int count=0;
public:~PrinterQueue(){while(front){Node* t=front;front=front->next;delete t;}}
void addJob(int id){Node* n=new Node{id,nullptr};if(rear)rear->next=n;else front=n;rear=n;count++;cout<<"Added Job ID: "<<id<<endl;}
void processJob(){if(!front)return;Node* t=front;cout<<"Processing Job ID: "<<t->jobId<<endl;front=front->next;if(!front)rear=nullptr;delete t;count--;}
int peek(){return front?front->jobId:-1;}bool isEmpty(){return !front;}int size(){return count;}void display(){cout<<"Pending Jobs: ";for(Node* p=front;p;p=p->next)cout<<p->jobId<<' ';cout<<endl;}};
int main(){PrinterQueue q;for(int i=101;i<=104;i++)q.addJob(i);q.display();q.processJob();q.processJob();q.display();cout<<"Front Job: "<<q.peek()<<"\nQueue Size: "<<q.size()<<endl;while(!q.isEmpty())q.processJob();if(q.isEmpty())cout<<"Queue is now empty.\nAll memory released successfully.\n";}
