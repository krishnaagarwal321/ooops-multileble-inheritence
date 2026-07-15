#include<iostream>
using namespace std;
//base class
class employee{
public:
int id;
string name;

void getinfo(){
    cout<<"enter the name: ";
    cin>>name;
    cout<<"enter the ID: ";
    cin>>id;
}
};
// drived class
class salary: public employee{
public:
int salary;

void getsalary(){
    cout<<"enter the salaty: ";
    cin>>salary;
} 
};
// multileble inheritence
class pf: public salary{
public:
float pf;
void calcpf(){
    pf = salary * 0.12;// 12 pf
    }
void display(){
    cout<<"employee detail"<<endl;
    cout<<"name: "<<name<<endl;
    cout<<"ID : "<<id<<endl;
    cout<<"salary: "<<salary<<endl;
    cout<<"PF: "<<pf;
}
};
int main(){
    pf k;
    k.getinfo();
    k.getsalary();
    k.calcpf();
    k.display();
}
