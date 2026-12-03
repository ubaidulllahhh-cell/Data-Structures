// UBAID ULLAH 72438
#include <iostream>
using namespace std;
class StudentList {
    int rollNumbers[10],size=0;
public:
    int getLength(){return size;}
    void add(int roll){if(size<10)rollNumbers[size++]=roll;}
    void insert(int position,int roll){if(size==10||position<1||position>size+1)return; for(int i=size;i>=position;i--)rollNumbers[i]=rollNumbers[i-1]; rollNumbers[position-1]=roll; size++;}
    void deleteElement(int position){if(position<1||position>size)return; for(int i=position-1;i<size-1;i++)rollNumbers[i]=rollNumbers[i+1];size--;}
    int search(int roll){for(int i=0;i<size;i++)if(rollNumbers[i]==roll)return i+1;return -1;}
    void display(){for(int i=0;i<size;i++)cout<<rollNumbers[i]<<' ';cout<<endl;}
};
int main(){StudentList list; int n,r,p; cout<<"How many students do you want to add? ";cin>>n;for(int i=0;i<n;i++){cout<<"Enter roll number: ";cin>>r;list.add(r);}list.display();cout<<"Length: "<<list.getLength()<<endl;cout<<"Enter position to delete: ";cin>>p;list.deleteElement(p);cout<<"After Delete: ";list.display();cout<<"Length: "<<list.getLength()<<endl;cout<<"Enter roll number to search: ";cin>>r;p=list.search(r);if(p==-1)cout<<"Roll number not found\n";else cout<<"Roll number found at position: "<<p<<endl;cout<<"Enter position to insert: ";cin>>p;cout<<"Enter roll number to insert: ";cin>>r;list.insert(p,r);cout<<"After Insert: ";list.display();cout<<"Final Length of List: "<<list.getLength()<<endl;}
