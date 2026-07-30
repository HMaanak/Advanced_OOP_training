#include "../global.h"

class Professor : public Person{
    private:
        string department;
        double monthlySalary;
        int yearsExperience;

    public: 
        Professor(int Id,string name,int age,string department,double monthlySalary,int yearsExperience):Person(ID,name,age),department(department),monthlySalary(monthlySalary),yearsExperience(yearsExperience){}

        void display() const override{
            cout << "Professor" << endl
                 << "-------" << endl
                 << "ID: " << this->ID << endl 
                 << "Name:" << this-> name << endl 
                 << "Age: " << this->age << endl
                 << "Department: " << this->department << endl
                 << "Monthly Salary: " << this->monthlySalary << endl
                 << "Years Of Experience: " << this->yearsExperience << endl;
        }

        double calculateSalary() const override{
            return monthlySalary + 500 * yearsExperience;
        }
    };  