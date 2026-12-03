#include<iostream>
using namespace std;

class Human
{
    private:
    int a;
    protected:
    int b;
    public:
    int c;

    // Within the class
    void fun()
    {
        a = 10;
        b = 20;
        c = 30;
    }
};

int main()
{
    // External Class
    Human Rohit;
    Rohit.c = 10;
}