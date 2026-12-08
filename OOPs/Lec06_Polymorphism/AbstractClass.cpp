#include<iostream>
using namespace std;

class Animal
{
    public:

    virtual void speak() = 0; // Abstract class or pure virtual function. , abstract class ka kabhi bhi object create nahi hoga.
};

class Dog : public Animal
{
    public:

    void speak()
    {
        cout<<"Bark\n";
    }
};

class Cat : public Animal
{
    public:

    void speak()
    {
        cout<<"Meow\n";
    }
};

int main()
{
    // Animal *p;
    // p = new Dog();
    // p->speak();

    Animal *p;
    vector<Animal*>animals;
    animals.push_back(new Dog());
    animals.push_back(new Cat());
    animals.push_back(new Dog());
    animals.push_back(new Cat());

    // Kaise likhoge
    for(int i = 0;i<animals.size();i++)
    {
        p = animals[i];
        p->speak();
    }
}