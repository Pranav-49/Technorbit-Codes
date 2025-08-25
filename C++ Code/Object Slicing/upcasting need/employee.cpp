#include<iostream>
#include<string.h>

using namespace std;

class Employee
{
    private:
        char  name[10];
        int age;
        int id;
        double salary;

    Employee(const char* name = " ", int age = 0, int id = 0, double salary = 0)
    {
        strcpy(this->name,name);
        this->age = age;
        this->id = id;
        this->salary = salary;
    }

    void set_name(const char* name)
    {
        strcpy(this->name,name);
    }

    void set_age(int age)
    {
        this->age = age;
    }

    void set_id(int id)
    {
        this->id= id;
    }

    void set_salary(double sal)
    {
        this -> salary = sal;
    }

    char* get_name()
    {
        return this->name;
    }

    int get_age()
    {
        return this->age;
    }

    int get_id()
    {
        return this->id;
    }

    double get_salary()
    {
        return this->salary;
    }

    void display()
    {
        cout<<"Name = "<<this->name<<endl;
        cout<<"ID = "<<this->id;
        cout<<"Age = "<<this->age;
        cout<<"Salary = "<<this->salary;
    }
};


class Manager
{
    private:
        char  name[10];
        int age;
        int id;
        double salary;
        double bonus;

    Manager(const char* name = " ", int age = 0, int id = 0, double salary = 0,double bonus = 0)
    {
        strcpy(this->name,name);
        this->age = age;
        this->id = id;
        this->salary = salary;
    }

    void set_name(const char* name)
    {
        strcpy(this->name,name);
    }

    void set_age(int age)
    {
        this->age = age;
    }

    void set_id(int id)
    {
        this->id= id;
    }

    void set_salary(double sal)
    {
        this -> salary = sal;
    }

    char* get_name()
    {
        return this->name;
    }

    int get_age()
    {
        return this->age;
    }

    int get_id()
    {
        return this->id;
    }

    double get_salary()
    {
        return this->salary;
    }

    void display()
    {
        Employee:display();
        cout<<"Salary = "<<this->salary+this->bonus<<endl;
    }
};

double total_salary(Employee* arr[],int n)
{
    double total;
    for(int i = 0; i<n; i++)
    {
        //total = total + arr[i] -> get_salary();
    }
    return total;
}

int main()
{
    Employee* emp[10];
    emp[0] = new Manager("name",20,201,88540.32,8000);
    emp[1] = new Manager("pranav",22,301,8540.32,2000);
    emp[2] = new Manager("vedant",21,401,88540.32,3000);
    
    emp[0].total_salary(emp,3);
    return 0;
}