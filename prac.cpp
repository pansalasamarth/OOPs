#include<bits/stdc++.h>
using namespace std;

class Employee {
public:
    string* nameptr;
    double* salaryptr;
    Employee(string name, double salary) {
        nameptr = new string;
        *(nameptr) = name;
        salaryptr = new double;
        *(salaryptr)=salary;
    }

    Employee(Employee &obj) {
        nameptr = new string;
        *(nameptr)=*(obj.nameptr);
        salaryptr = new double;
        *(salaryptr)=*(obj.salaryptr);
    }

    void getinfo()
    {
        cout<<"name : "<<*(nameptr)<<endl;
        cout<<"salary : "<<*(salaryptr)<<endl;
    }
};

class Animal {
public:
    int height;
    int weight;
    int quantity;
    void set(int h)
    {
        height=h;
    }
    virtual void get()
    {
        cout<<"animal "<<height;
    }
    virtual void intro()
    {
        cout<<"i am animal";
    }
};

class dog : public Animal {
public:
    void get()
    {
        cout<<"dog "<<height;
    }
    void intro()
    {
        cout<<"i am dog";
    }
};

int main()
{
    // Employee e1("samarth", 29999);
    // e1.getinfo();
    // Employee e2(e1);
    // *(e2.nameptr)="vasu";
    // *(e2.salaryptr)=209909;
    // e1.getinfo();
    // e2.getinfo();

    Animal *a=new dog();
    a->set(6);
    a->get();
}