#include<iostream>
using namespace std;

class Engineer
{
    void money()
    {
        cout<<"Hello Money\n";
    }

    public:
    string specilization;

    Engineer()
    {
        cout<<"hello engineer\n";
    }

    void work()
    {
        cout<<"I have specialization in "<<specilization<<endl;
    }
};

class Youtuber
{
    public:
    int subscribers;

    Youtuber()
    {
        cout<<"hello Youtuber\n";
    }
    void contentcreator()
    {
        cout<<"I have a subscriber base of "<<subscribers<<endl;
    }
};

class CodeTeacher: public Engineer, public Youtuber
{
    public:
    string name;

    CodeTeacher()
    {
        cout<<"hello Coder\n";
    }

    CodeTeacher(string name, string specilization, int subscribers)
    {
        this->name = name;
        this->specilization = specilization;
        this->subscribers = subscribers;
    }

    void showcase()
    {
        cout<<"My name is "<<name<<endl;
        work();
        contentcreator();
    }
};

int main()
{
    CodeTeacher A1("Rohit", "IT", 6000);
    A1.showcase();
}
