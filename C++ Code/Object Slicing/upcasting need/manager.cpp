#include<iostream>

using namespace std;

class Employee
{

};

class Manager
{
    private:
        char* name;
        int age;
        int id;
        double salary;

    public:
        Manager(char name[] = " ", int age = 0, int id = 0, double salary = 0.0)
        {
            this -> name = name;
            this -> age = age;
            this -> id = id;
            this -> salary = salary; 
        }

        void set_age(int age)
        {
            this -> age = age;
        }

        void set_id(int id)
        {
            this -> id = id;
        }

        void set_name(char name[])
        {
            this -> name = name;
        }

        void set_salary(double salary)
        {
            this -> salary = salary;
        }

        char* get_name()
        {
            return this-> name;
        }

        int get_age()
        {
            return this -> age;
        }

        int get_id()
        {
            return this-> id;
        }

        double get_salary()
        {
            return this -> salary;
        }
};

class Sellsman
{

};