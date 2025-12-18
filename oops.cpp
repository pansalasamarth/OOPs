#include<bits/stdc++.h>
using namespace std; 

class Teacher {
private:
    double salary;

public:
    string name;
    string dept;
    string subject;

    //Non-parameterized constructor
    Teacher() {
        dept="CSE";
    }

    //parameterized constructor
    Teacher(string n, string dept, string sub, double sal) {
        name=n;
        this->dept=dept;
        subject=sub;
        salary=sal;
    }

    //copy constructor
    Teacher(Teacher &obj) {
        this->name=obj.name;
        this->subject=obj.subject;
        this->dept=obj.dept;
        this->salary=obj.salary;
    }

    void changedept(string newdept)
    {
        dept=newdept;
    }
    //setter
    void setsalary(double s)
    {
        salary=s;
    }
    //getter
    double getsalary()
    {
        return salary;
    }
    void getinfo()
    {
        cout<<name<<endl;
        cout<<subject<<endl;
        cout<<dept<<endl;
    }
};

class Student {
public:
    string name;
    double* cgpaptr;

    Student(string name, double cgpa) {
        this->name=name;
        //dynamic memory allocation(heap)
        cgpaptr=new double;
        *cgpaptr=cgpa;
    }

    //Destructor
    ~Student() {
        cout<<"I am destructor\n";
        //delete cgpaptr;
        cout<<cgpaptr<<" "<<*(cgpaptr)<<endl;
        delete cgpaptr; //memory leak
        cout<<cgpaptr<<" "<<*(cgpaptr);
    }


    //deep copy constructor
    // Student(Student &s) {
    //     this->name=s.name;
    //     cgpaptr=new double;
    //     *cgpaptr=*(s.cgpaptr);
    // }

    void getinfo()
    {
        cout<<"name : "<<name<<endl;
        cout<<"cgpa : "<<*cgpaptr<<endl;
    }
};

class Person {
    public:
        string name;
        int age;
    
        Person() {
            cout<<"parent constructor\n";
        }

        // ~Person() {
        //     cout<<"parent destroctur\n";
        // }

        Person(string name, int age) {
            this->name=name;
            this->age=age;
        }
};
    
class Student1 : public Person {
public: 
    int rollno;

    Student1() {
        cout<<"child constructor\n";
    }

    // ~Student1() {
    //     cout<<"child destrocutor\n";
    // }

    Student1(string name, int age, int rollno) : Person(name, age) {
        this->rollno=rollno;
    }

    void getinfo()
    {
        cout<<"name : "<<name<<endl;
        cout<<"age : "<<age<<endl;
        cout<<"rollno : "<<rollno<<endl;
    }
};

class Print {
public: 
    void show(int x)
    {
        cout<<"int: "<<x;
    }
    void show(char ch)
    {
        cout<<"char: "<<ch;
    }
};

class Shape { //auto abstract class
public:
    virtual void draw() = 0; //pure virtual function
};

class Circle : public Shape {
public:
    void draw()
    {
        cout<<"draw circle";
    }
};

void func()
{
    static int x=0;
    cout<<"x: "<<x<<endl;
    x++;
}

int main()
{
    //Student s1("samarth", 9.4);
    //cout<<s1.cgpaptr<<endl;
    //s1.getinfo();

    //default copy custructor creates shallow copy
    
    //use deep copy constructor
    //Student s2(s1);
    //cout<<s2.cgpaptr<<endl;

    //*(s2.cgpaptr)=8.5;

    //s2.getinfo();

    // Student1 st1;
    // st1.name="samarth";
    // st1.age=19;
    // st1.rollno=220;
    //st1.getinfo();

    // Student1 st2("samarth", 18, 220);
    // st2.getinfo();

    // Print p1;
    // p1.show('s');

    // Circle c1;
    // c1.draw();

    func();
    func();
    func();
    return 0;
}