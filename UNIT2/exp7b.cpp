#include <iostream>
#include <string>
#include <vector>

class Person {
protected:
    std::string name;

public:
    Person(std::string n) : name(n) {}

    virtual void performRole() const {
        std::cout << name << " is a member of the college.\n";
    }

    virtual ~Person() {
        std::cout << "[System] Record for " << name << " cleared.\n";
    }
};

class Teacher : public Person {
private:
    std::string subject;

public:
    Teacher(std::string n, std::string sub) : Person(n), subject(sub) {}

    void performRole() const override {
        std::cout << "[Faculty] Professor " << name 
                  << " is delivering a lecture on " << subject << ".\n";
    }
};

class Student : public Person {
private:
    std::string major;

public:
    Student(std::string n, std::string m) : Person(n), major(m) {}

    void performRole() const override {
        std::cout << "[Undergrad] Student " << name 
                  << " is attending practicals for " << major << ".\n";
    }
};

int main() {
    Teacher prof("Sharma", "Linear Algebra");
    Student undergrad("Aarav", "B.Tech Data Science");

    Person* ptr1 = &prof;
    Person* ptr2 = &undergrad;

    std::cout << "--- Executing Roles via Individual Pointers ---\n";

    ptr1->performRole(); 
    ptr2->performRole(); 

    std::cout << "\n--- Processing a College Directory Array ---\n";
    

    std::vector<Person*> collegeDirectory;
    collegeDirectory.push_back(new Teacher("Verma", "Data Structures"));
    collegeDirectory.push_back(new Student("Kabir", "Applied Physics"));

    for (const Person* member : collegeDirectory) {
        member->performRole();
    }

    std::cout << "\n--- Memory Cleanup ---\n";
    for (Person* member : collegeDirectory) {
        delete member; 
    }

    return 0;
}