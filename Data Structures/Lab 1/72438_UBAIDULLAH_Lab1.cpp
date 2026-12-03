// UBAID ULLAH 72438
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
class Person {
    string name, cnic; int age;
public:
    Person(string n,int a,string c):name(n),cnic(c),age(a){}
    string getName(){return name;} int getAge(){return age;} string getCnic(){return cnic;}
    void displayInfo(){cout<<"Name: "<<name<<"\nAge: "<<age<<"\nCNIC: "<<cnic<<endl;}
};
class Student {
    string name,cnic,rollNumber; int age,semester; double cgpa;
public:
    Student(string n,int a,string c,string r,double g,int s):name(n),cnic(c),rollNumber(r),age(a),semester(s),cgpa(g){}
    string getName(){return name;} int getAge(){return age;} string getCnic(){return cnic;} string getRollNumber(){return rollNumber;} double getCgpa(){return cgpa;} int getSemester(){return semester;}
    char calculateGrade(){if(cgpa>=3.5)return 'A'; else if(cgpa>=3)return 'B'; else if(cgpa>=2.5)return 'C'; else if(cgpa>=2)return 'D'; else return 'F';}
    void displayInfo(){Person(name,age,cnic).displayInfo(); cout<<"Roll Number: "<<rollNumber<<"\nCGPA: "<<fixed<<setprecision(2)<<cgpa<<"\nSemester: "<<semester<<endl;}
};
class Faculty {
    string name,cnic,employeeId,department; int age; double monthlySalary;
public:
    Faculty(string n,int a,string c,string e,double m,string d):name(n),cnic(c),employeeId(e),department(d),age(a),monthlySalary(m){}
    string getName(){return name;} int getAge(){return age;} string getCnic(){return cnic;} string getEmployeeId(){return employeeId;} double getMonthlySalary(){return monthlySalary;} string getDepartment(){return department;}
    double calculateAnnualSalary(){return monthlySalary*12;}
    void displayInfo(){Person(name,age,cnic).displayInfo(); cout<<"Employee ID: "<<employeeId<<"\nDepartment: "<<department<<"\nMonthly Salary: "<<fixed<<setprecision(0)<<monthlySalary<<endl;}
};
int main(){
    Student s[]={Student("Ali Raza",20,"35202-1234567-1","BSCS-2024-001",3.75,3),Student("Fatima Noor",21,"35202-7654321-2","BSCS-2024-002",3.20,3)};
    Faculty f[]={Faculty("Dr. Ahmed Khan",45,"35202-1111111-3","EMP-101",150000,"Computer Science"),Faculty("Ms. Sana Malik",38,"35202-2222222-4","EMP-102",120000,"Software Engineering")};
    double sum=0;
    for(int i=0;i<4;i++) switch(i/2){case 0: cout<<"\nStudent "<<i+1<<endl; s[i].displayInfo(); cout<<"Letter Grade: "<<s[i].calculateGrade()<<endl; sum+=s[i].getCgpa(); break; case 1: cout<<"\nFaculty "<<i-1<<endl; f[i-2].displayInfo(); cout<<"Annual Salary: "<<f[i-2].calculateAnnualSalary()<<endl; break;}
    cout<<"Total Students: 2\nAverage CGPA: "<<fixed<<setprecision(2)<<sum/2<<"\nTotal Faculty: 2\n";
}
