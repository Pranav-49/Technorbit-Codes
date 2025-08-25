#include<iostream>

using namespace std;

class Date
{
    int day;
    int month;
    int year;

    public:
        Date(char* str_date)
        {
            char* del = "/";
            char* str_day = strtok(str_date,del);
            char* str_month = strtok(str_date,del);
            char* str_year = strtok(str_date,del);

            day = atoi(str_day);
            month = atoi(str_month);
            year = atoi(str_year);

        }
        void show()
        {
            cout<<"Date ="<<day<<"/"<<month<<"/"<<year;
        }
};

int main()
{
    char str_date[] ="1/1/1970";

    Date mydate(str_date);
    mydate.show();
    return 0;
}