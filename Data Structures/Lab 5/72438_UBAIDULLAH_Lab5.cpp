// UBAID ULLAH 72438
#include <iostream>
#include <string>
using namespace std;
class Node{public:string url;Node* next;Node(string u,Node* n):url(u),next(n){}};
class BrowserHistory{Node* head=nullptr;int count=0;
public:
    ~BrowserHistory(){while(head){Node* t=head;head=head->next;delete t;}}
    void visit(string url){head=new Node(url,head);count++;cout<<"Visited: "<<url<<endl;}
    void back(){if(!head)return;Node* t=head;cout<<"Back button pressed. Removed: "<<t->url<<endl;head=head->next;delete t;count--;}
    string currentPage(){return head?head->url:"No pages";}
    bool isEmpty(){return !head;} int size(){return count;}
    void display(){cout<<"History (Top to Bottom)\n";for(Node* p=head;p;p=p->next)cout<<p->url<<endl;}
};
int main(){BrowserHistory h;for(string u:{"google.com","youtube.com","github.com","stackoverflow.com"})h.visit(u);h.display();h.back();h.display();cout<<"Current Page: "<<h.currentPage()<<"\nHistory Size: "<<h.size()<<endl;while(!h.isEmpty())h.back();if(h.isEmpty())cout<<"History is now empty.\nAll memory released successfully.\n";}
