#include<iostream>
#include<stdlib.h>

using namespace std;

class Test
{
    int* array;
    int size;
    public:
        Test()
        {
            array[100];
            for (int i = 0; i < 100; i++)
            {
                array[i] = 0;
            }   
        }
        Test(int size)
        {
            this->size = size;
            array = (int*)malloc(size*sizeof(int));
            for(int i = 0; i < size; i++)
            {
                array[i] = 0;
            }
        }
        Test(int size,int value)
        {
            this->size = size;
            array = (int*)malloc(size*sizeof(int));
            for(int i = 0; i < size; i++)
            {
                array[i] = value;
            }
        }
        void show(int);
        int get(int);
        void set(int ,int); 
        int size();
        void resize(int);
};

void Test::show(int size)
{
    for (int i = 0; i < size; i++)
    {
        cout<<array[i];
    }
}

int Test::get(int index)
{
    return array[index];
}

void Test::set(int index,int value)
{
    array[index] = value;
}

int Test::size()
{
    return size;
}

 void Test::resize(int new_size)
{
    array = realloc(array,new_size);
}


int main()
{
    Test v1;
    Test v2(10);
    Test v3(10,100);
}