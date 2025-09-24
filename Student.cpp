#include <iostream>
#include <string>

class Student {
private:
    std::string name;
    int age;
    std::string studentId;
    
public:
    // Default constructor
    Student() : name(""), age(0), studentId("") {
    }
    
    // Parameterized constructor
    Student(const std::string& name, int age, const std::string& studentId) 
        : name(name), age(age), studentId(studentId) {
    }
    
    // Getter methods
    std::string getName() const {
        return name;
    }
    
    int getAge() const {
        return age;
    }
    
    std::string getStudentId() const {
        return studentId;
    }
    
    // Setter methods
    void setName(const std::string& name) {
        this->name = name;
    }
    
    void setAge(int age) {
        this->age = age;
    }
    
    void setStudentId(const std::string& studentId) {
        this->studentId = studentId;
    }
    
    // Display function (equivalent to toString) - Conflict resolved
    void display() const {
        std::cout << "=== Student Information ===" << std::endl;
        std::cout << "Name: " << name << std::endl;
        std::cout << "Age: " << age << std::endl;
        std::cout << "Student ID: " << studentId << std::endl;
    }
    }
    
    // Destructor
    ~Student() {
    }
};
