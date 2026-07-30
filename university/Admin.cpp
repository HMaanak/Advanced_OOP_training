#include "../global.h"

class Admin : public Person {
    private:
        string office;
        double monthlySalary;

    public:
        Admin(int Id,string name,int age,string office,double monthlySalary):Person(ID,name,age),office(office),monthlySalary(monthlySalary){}

        void display() const override{
            cout << "Admin" << endl
                 << "-------" << endl
                 << "ID: " << this->ID << endl 
                 << "Name:" << this-> name << endl 
                 << "Age: " << this->age << endl
                 << "Office: " << this->office << endl
                 << "Monthly Salary: " << this->monthlySalary << endl;
        }

        double calculateSalary() const override{
            return monthlySalary;
        }
};