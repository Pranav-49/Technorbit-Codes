#include<iostream>

using namespace std;

class Date
{
    int day;
    int month;
    int year;
    public:
        Date(char* str_Date)
        {
            char* del="/";
            char* str_day = strtok(str_Date,del);
            char* str_month = strtok(NULL,del);
            char* str_year = strtok(NULL,del);

            this->day = atoi(str_day);
            this->month = atoi(str_month);
            this->year = atoi(str_year);
        }

        void show() const
        {
            cout<<"Date is:- "<<day<<" / "<<month<<" / "<<year;
        }
};

int main()
{
    char str_date[] ="1/1/1970";
    Date mydate(str_date); 
    mydate.show();
    return 0;
}