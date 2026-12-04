#include<iostream>
using namespace std;

class Human
{
    string Religion , color;
    public:
    string name;
    int age, weight;
};

class Student: protected Human
{
    private:
    int roll_number, fees;

    public:

    Student(string name, int age, int weight, int roll_number, int fees)
    {
        this->name = name;
        this-> age = age;
        this->weight=weight;
        this->roll_number = roll_number;
        this->fees = fees;
    }

    void display()
    {
        cout<<name<<" age is "<<age<<" ,weight is "<<weight<<" ,roll_number "<<roll_number<<" and fees is "<<fees<<endl;
    }
};

class Teacher: public Human
{
    int salary , id;

    public:

    Teacher(string name, int age, int weight, int salary, int id)
    {
        this->name = name;
        this-> age = age;
        this->weight=weight;
        this->salary = salary;
        this->id = id;
    }

    void display()
    {
        cout<<name<<" age is "<<age<<" ,weight is "<<weight<<" ,salary "<<salary<<" and id is "<<id<<endl;
    }
};

int main()
{
    Student A("Rohit",12,400,23,200);
    A.display();
    Teacher B("Sumit",18,45,450000,5);
    B.name = "mohit";
    B.display();
}

