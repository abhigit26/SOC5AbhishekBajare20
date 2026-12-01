#include <iostream>
using namespace std;
class Person 
{
    public:
    void walk() 
    {
        cout<<"The Person is walking"<<endl;
    }
};
class Student:public Person
{
    public:
    void walk()
    {
        cout<<"The person is walking"<<endl;
    }
};
int main()
{
    Person *ptr;
    Student s;
    ptr=&s;
    ptr->walk();
    return 0;
}