#include <iostream>
#include <string>

// --- BASE CLASS ---
class Person {
protected:
    std::string name;
    int age;

public:
    Person(std::string n, int a) : name(n), age(a) {}

    void displayPerson() const {
        std::cout << "Name: " << name << " | Age: " << age << "\n";
    }
};

// --- SINGLE INHERITANCE ---

class Student : public Person {
protected:
    std::string universityID;
    std::string degree;

public:
    Student(std::string n, int a, std::string id, std::string deg) 
        : Person(n, a), universityID(id), degree(deg) {}

    void displayStudent() const {
        displayPerson(); 
        std::cout << "ID: " << universityID << " | Degree: " << degree << "\n";
    }
};

// --- MULTILEVEL INHERITANCE ---
class DataScienceStudent : public Student {
private:
    std::string primaryLanguage;
    std::string currentProject;

public:
    DataScienceStudent(std::string n, int a, std::string id, std::string deg, 
                       std::string lang, std::string project)
        : Student(n, a, id, deg), primaryLanguage(lang), currentProject(project) {}

    void displayProfile() const {
        std::cout << "--- Data Science Student Profile ---\n";
        displayStudent(); 
        std::cout << "Primary Language: " << primaryLanguage << "\n";
        std::cout << "Current Project: " << currentProject << "\n";
    }
};

int main() {
    DataScienceStudent student("Aditya", 19, "ABES-1042", "B.Tech Data Science", "C++", "Sorting Algorithm Visualizer");

    student.displayProfile();

    return 0;
}