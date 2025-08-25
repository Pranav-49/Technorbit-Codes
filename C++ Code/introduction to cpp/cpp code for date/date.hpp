class Date
{
    private:
        int day;
        int month;
        int year;

    public:
        Date();

        int get_day();
        int get_month();
        int get_year();

        void set_day(int);
        void set_month(int);
        void set_year(int);

        void show_date();
};