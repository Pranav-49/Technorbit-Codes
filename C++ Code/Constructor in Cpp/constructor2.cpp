// Defalut Constructor -- we write and not giving any parameter
// Parameterized Constructor --we write this constructor and giving some parameter 
// Synthesize Default Constructor --complier insert in class and having no parameter
// Synthesize Copy Constructor --complier insert in class and having parameter as the object of class

#include<iostream>

using namespace std;


class Date
{
    private:
        int day;
        int month;
        int year;
    
    public:
        Date():day(1),month(1),year(1974){}
        void show()
        {
            cout<<"Day : "<<day<<" Month : "<<month<<" Year : "<<year<<endl;
        }
};
int main()
{
    Date mydate;
    mydate.show();

    Date mydate1(mydate); // copy contructor
    /*
    in copy constructor case the complier automaticaly insert the copy constructor in the class class
    if we complie the code then it complasary insert the copy constructor in the class 
    is called sythesis copy constructor.
    */
    mydate1.show();
    return 0;
}
