// UBAID ULLAH 72438
#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int n; cout<<"Enter number of students: "; if(!(cin>>n)||n<=0)return 0;
    int* marks=new int[n];
    for(int* p=marks;p<marks+n;p++){cout<<"Student "<<p-marks+1<<": "; if(!(cin>>*p)){delete[] marks;return 0;}}
    cout<<"Student Marks: "; for(int* p=marks;p<marks+n;p++)cout<<*p<<' ';
    int key,index=-1; cout<<"\nEnter mark to search: "; cin>>key;
    int high=*marks,low=*marks; double sum=0;
    for(int* p=marks;p<marks+n;p++){if(*p==key&&index==-1)index=p-marks; if(*p>high)high=*p; if(*p<low)low=*p; sum+=*p;}
    if(index==-1)cout<<"Not Found\n"; else cout<<"Mark found at index "<<index<<endl;
    cout<<"Highest Mark: "<<high<<"\nLowest Mark: "<<low<<"\nAverage Mark: "<<fixed<<setprecision(2)<<sum/n<<endl;
    delete[] marks; cout<<"Memory released successfully.\n";
}
