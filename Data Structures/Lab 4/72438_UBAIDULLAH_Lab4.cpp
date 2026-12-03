// UBAID ULLAH 72438
#include <iostream>
using namespace std;
struct Node{int data;Node* next;};
class StudentLinkedList{
    Node* head=nullptr;
public:
    ~StudentLinkedList(){while(head)remove(1);}
    void append(int value){Node** p=&head;while(*p)p=&(*p)->next;*p=new Node{value,nullptr};}
    void insert(int position,int value){if(position<1)return;Node** p=&head;while(--position&&*p)p=&(*p)->next;if(position==0)*p=new Node{value,*p};}
    void remove(int position){if(position<1)return;Node** p=&head;while(--position&&*p)p=&(*p)->next;if(position==0&&*p){Node* t=*p;*p=t->next;delete t;}}
    int search(int value){int i=1;for(Node* p=head;p;p=p->next,i++)if(p->data==value)return i;return -1;}
    void display(){for(Node* p=head;p;p=p->next)cout<<p->data<<' ';cout<<endl;}
};
int main(){{StudentLinkedList l;for(int i=101;i<=105;i++)l.append(i);cout<<"Original List: ";l.display();l.insert(3,999);cout<<"After Insert: ";l.display();l.remove(2);cout<<"After Delete: ";l.display();for(int x:{103,555}){int p=l.search(x);cout<<"Searching for "<<x<<": ";if(p==-1)cout<<"Not found\n";else cout<<"Found at position "<<p<<endl;}}cout<<"All memory released successfully.\n";}
