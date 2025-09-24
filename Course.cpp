#include <iostream>
#include <string>

class Course {
private:
    std::string courseId;
    std::string courseName;
    int credits;
    std::string instructor;
    
public:
    // Default constructor
    Course() : courseId(""), courseName(""), credits(0), instructor("") {
    }
    
    // Parameterized constructor
    Course(const std::string& courseId, const std::string& courseName, 
           int credits, const std::string& instructor) 
        : courseId(courseId), courseName(courseName), credits(credits), instructor(instructor) {
    }
    
    // Getter methods
    std::string getCourseId() const {
        return courseId;
    }
    
    std::string getCourseName() const {
        return courseName;
    }
    
    int getCredits() const {
        return credits;
    }
    
    std::string getInstructor() const {
        return instructor;
    }
    
    // Setter methods
    void setCourseId(const std::string& courseId) {
        this->courseId = courseId;
    }
    
    void setCourseName(const std::string& courseName) {
        this->courseName = courseName;
    }
    
    void setCredits(int credits) {
        this->credits = credits;
    }
    
    void setInstructor(const std::string& instructor) {
        this->instructor = instructor;
    }
    
    // Display function
    void display() const {
        std::cout << "Course{courseId='" << courseId << "', courseName='" << courseName 
                  << "', credits=" << credits << ", instructor='" << instructor << "'}" << std::endl;
    }
    
    // Destructor
    ~Course() {
    }
};
