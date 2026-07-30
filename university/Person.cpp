#include "../global.h"

class Person{
    protected:
        int ID;
        string name;
        int age;

    public:
        Person(int ID,string name,int age): ID(ID),name(name),age(age){}

        virtual ~Person(); //destructor

        virtual void display() const = 0;
        virtual double calculateSalary() const = 0;

        string getName(){
            return this->name;
        }

        int getID() {return this->ID;}
};