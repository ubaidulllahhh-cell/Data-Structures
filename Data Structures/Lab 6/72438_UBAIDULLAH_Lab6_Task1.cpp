// UBAID ULLAH 72438
#include <iostream>
#include <string>
using namespace std;
struct Product{int id;string name;double price;int quantity;};
void print(Product p){cout<<p.id<<' '<<p.name<<' '<<p.price<<' '<<p.quantity<<endl;}
Product readProduct(){Product p;cout<<"ID, name, price, quantity: ";cin>>p.id>>ws;getline(cin,p.name);cin>>p.price>>p.quantity;return p;}
class Inventory{struct Node{Product data;Node* next;};Node* head=nullptr;
public:
    ~Inventory(){while(head){Node* t=head;head=head->next;delete t;}}
    Product* search(int id){for(Node* p=head;p;p=p->next)if(p->data.id==id)return &p->data;return nullptr;}
    void add(Product p){if(search(p.id)){cout<<"Duplicate ID\n";return;}Node** n=&head;while(*n)n=&(*n)->next;*n=new Node{p,nullptr};}
    void display(bool low=false){for(Node* p=head;p;p=p->next)if(!low||p->data.quantity<10)print(p->data);}
    void remove(int id){Node** p=&head;while(*p&&(*p)->data.id!=id)p=&(*p)->next;if(*p){Node* t=*p;*p=t->next;delete t;}}
};
class Stack{struct Node{int id;Node* next;};Node* head=nullptr;
public:~Stack(){while(head)pop();}void push(int id){head=new Node{id,head};}void pop(){if(!head)return;Node* t=head;head=head->next;cout<<"Removed: "<<t->id<<endl;delete t;}void display(){for(Node* p=head;p;p=p->next)cout<<p->id<<' ';cout<<endl;}};
class Queue{struct Node{int id;Node* next;};Node* front=nullptr;Node* rear=nullptr;
public:~Queue(){while(front){Node* t=front;front=front->next;delete t;}}void add(int id){Node* n=new Node{id,nullptr};if(rear)rear->next=n;else front=n;rear=n;}void process(){if(!front)return;Node* t=front;cout<<"Processed: "<<t->id<<endl;front=front->next;if(!front)rear=nullptr;delete t;}void display(){for(Node* p=front;p;p=p->next)cout<<p->id<<' ';cout<<endl;}};
int main(){Inventory inv;Stack s;Queue q;int c,id;while(true){cout<<"1 Add Product\n2 Display Products\n3 Search Product\n4 Update Stock\n5 Delete Product\n6 Low Stock\n7 Add Stock Operation\n8 Remove Last Operation\n9 Display Stack\n10 Add Order\n11 Process Order\n12 Display Queue\n13 Demonstrate Array\n14 Exit\nChoice: ";if(!(cin>>c)||c==14)break;switch(c){case 1:inv.add(readProduct());break;case 2:inv.display();break;case 3:case 4:{cout<<"Product ID: ";cin>>id;Product* p=inv.search(id);if(!p)cout<<"Not found\n";else if(c==3)print(*p);else{cout<<"New quantity: ";cin>>p->quantity;}break;}case 5:cin>>id;inv.remove(id);break;case 6:inv.display(true);break;case 7:cin>>id;s.push(id);break;case 8:s.pop();break;case 9:s.display();break;case 10:cin>>id;q.add(id);break;case 11:q.process();break;case 12:q.display();break;case 13:{Product a[5];for(auto& p:a)p=readProduct();for(auto p:a)print(p);break;}default:cout<<"Invalid choice\n";}}}
