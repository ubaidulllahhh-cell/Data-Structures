// UBAID ULLAH 72438
#include <iostream>
#include <utility>
using namespace std;
void display(int a[]){for(int i=0;i<5;i++)cout<<a[i]<<' ';cout<<endl;}
int main(){int a[5],b[5],c,key;cout<<"Enter marks for 5 students: ";for(int& x:a)cin>>x;cout<<"Original marks: ";display(a);while(true){cout<<"1 Display\n2 Search\n3 Selection Sort\n4 Bubble Sort\n5 Exit\nChoice: ";if(!(cin>>c)||c==5)break;for(int i=0;i<5;i++)b[i]=a[i];switch(c){case 1:display(a);break;case 2:{cout<<"Enter mark to search: ";cin>>key;int pos=-1;for(int i=0;i<5;i++)if(a[i]==key){pos=i;break;}if(pos==-1)cout<<"Not Found\n";else cout<<"Mark found at index "<<pos<<endl;break;}case 3:for(int i=0;i<4;i++){int m=i;for(int j=i+1;j<5;j++)if(b[j]<b[m])m=j;swap(b[i],b[m]);}cout<<"Selection Sort: ";display(b);break;case 4:for(int i=0;i<4;i++)for(int j=0;j<4-i;j++)if(b[j]>b[j+1])swap(b[j],b[j+1]);cout<<"Bubble Sort: ";display(b);break;default:cout<<"Invalid choice\n";}}}
