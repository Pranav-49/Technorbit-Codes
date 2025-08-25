#include<iostream>
#include<cstring>

using namespace std;

class Person
{
    private:
        int age;
        char* name;

    public:
        Person(const char* name,int age=0)
        {
            strcpy(this->name,name);
            this->age= age;
        }

        void setname(const char* name) 
        {
            strcpy(this->name,name);
        }

        void setage(int age)
        {
            this->age = age;
        }

        char* getname() const
        {
            return this->name;
        }

        int getage() const
        {
            return this->age;
        }

        void display()
        {
            cout<<"Name : "<<this->name<<endl;
            cout<<"age : "<<this->age<<endl;
        }
};


class Employee : public Person
{
    private:
        int id; 
        double salary;
    
    public:
        Employee(const char* name,int age =0, int id = 0, int salary = 10000):Person(name,age)
        {
            this -> id = id;
            this -> salary = salary;
        }

        void setid(int id)
        {
            this -> id = id;
        }

        void set_salary(int salary)
        {
            this->salary = salary;
        }

        int getid()
        {
            return this->id;
        }

        double getsalary()
        {
            return this->salary;
        }

       void display()
        {
            Person::display();
            cout<<"id : "<<this->id<<endl;
            cout<<"Salary : "<<this->salary<<endl;
        }
};

int main()
{
    Employee e1("Pranav",20,1,91000.00);
    Person p1("Vedant",20);

    p1 = e1;
    
    p1.display();
    e1.display();
}