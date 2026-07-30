#include "../global.h"

class University { 
    private:
         vector<Person*> people;
         string name;
    public: 

    University(string name): name(name){}

    void addPerson(Person*& person){
        int choice,age,ID;
        string name;

        do{
            cout << "press 1 to add a Student, 2 to add a Professor or 3 to add an Admin" << endl;
            cin >> choice;
        }while(choice < 1 || choice > 3);

        cin.ignore();
        cout << "Enter name: " ; getline(cin,name); cout << endl;
        cout << "Enter ID: " ; cin >> ID; cout << endl;
        cout << "Enter age: " ; cin >> age; cout << endl;

        switch(choice){
            case 1: {
               double GPA;
               string major;
               cout << "Enter GPA: "; cin >> GPA ; cout << endl;
               cin.ignore();
               cout << "Enter major: "; getline(cin,major); cout << endl;
               person = new Student(ID,name,age,major,GPA);
            }

            case 2: {
                double monthlySalary,yearsOfExperience;
                string department;

                cin.ignore();
                cout << "Enter department: " ; getline(cin,department) ; cout << endl;
                cout << "Enter monthly salary: "; cin >> monthlySalary ; cout << endl;
                cout << "Enter years of experience: "; cin >> yearsOfExperience; cout << endl;
                person = new Professor(ID,name,age,department,monthlySalary,yearsOfExperience);
            }

            case 3: {
                string office;
                double monthlySalary;

                cin.ignore();
                cout << "Enter office: "; getline(cin,office) ; cout << endl;
                cout << "Enter monthly salary"; cin >> monthlySalary; cout << endl;
                person = new Admin(ID,name,age,office,monthlySalary);
            }
        }

        people.push_back(person);
        cout << "added!" << endl;
    }

    void displayEveryone(){
        for(auto &&person : people){
            person->display();
        }
        cout << endl;
    }

    void displayPayroll(){ 
        for (auto &&person : people){
            if(typeid(person) != typeid(Student)){
                cout << "payroll of" << person->getName() << "is: " << person->calculateSalary() << endl;
            }
        }
        
    }

    pair<Person*, int> findPersonByID(int ID) {
        for (int pos = 0; pos < people.size(); pos++) {
            if (people[pos]->getID() == ID) {
                return {people[pos], pos}; 
            }
        }
        return {nullptr, -1};
    }

    bool removePerson(int ID) {
        pair<Person*, int> p = findPersonByID(ID);
        
        if (p.first != nullptr) {
            int targetIndex = p.second;
        
            delete p.first; 

            people.erase(people.begin() + targetIndex); 

            return true;
        }
        return false;
    }

    ~University(){
        for (auto &&person : people){
            person->~Person();
        }
        people.~vector();
    }
};