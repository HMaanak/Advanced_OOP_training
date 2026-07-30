#include "../global.h"

class Student : public Person {
    private: 
        string major;
        double GPA;

    public:
        Student(int ID,string name,int age,string major,double GPA):Person(ID,name,age),major(major),GPA(GPA){}
        
        void study(){
            cout << "Student" << this->name << "is studying!";
        }

        void display() const override{
            cout << "Student" << endl
                 << "-------" << endl
                 << "ID: " << this->ID << endl 
                 << "Name:" << this-> name << endl 
                 << "Age: " << this->age << endl
                 << "Major: " << this->major << endl
                 << "GPA: " << this->GPA << endl;
        }

        double calculateSalary() const override {
            throw logic_error("Student Does not have a salary");
        }
};