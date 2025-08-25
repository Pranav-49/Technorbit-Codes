class Complex
{
    private:
        int real;
        int imag;

    public:
        Complex()
        {
            this -> real = 0;
            this -> imag = 0;
        }
        Complex(int _r, int _i) 
        {
            this -> real = _r;
            this -> imag = _i;
        }
        void show() const;
        Complex operator+(Complex&) const;
        Complex operator-(Complex&) const;
        Complex operator*(Complex&) const;
        Complex operator/(Complex&) const;
};