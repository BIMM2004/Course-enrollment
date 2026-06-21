
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

namespace EnrollmentSystem{
    enum courseType{ENGLISH, MATH, HISTORY, CPP, BIOLOGY,ART};
    typedef int StudentID;
    typedef double CreditHours;

    void printCourse(courseType c);
    courseType readCourse();
    double calcTuition(CreditHours credits);
    void printStudentInfo(std::string fullName, std::string email, courseType course);

    void printCourse(courseType c){
        switch (c){
            case ENGLISH: std::cout << "English Composition"; break;
            case MATH:    std::cout << "College Algebra"; break;
            case HISTORY: std::cout << "U.S. History"; break;
            case CPP:     std::cout << "C++ Programming"; break;
            case BIOLOGY:  std::cout << "General Biology"; break;
            case ART:     std::cout << "Art Appreciation"; break;
        }
    }

    courseType readCourse(){
        std::string input;
        std::cout << "English Composition, College Algebra, U.S. History, C++ Programming, General Biology, Art Appreciation";
        std::cin >> input;
        if (input == "English Composition") return ENGLISH;
        if (input == "College Algebra") return MATH;
        if (input == "U.S. History") return HISTORY;
        if (input == "C++ Programming") return CPP;
        if (input == "General Biology") return BIOLOGY;
        if (input == " Art Appreciation") return ART;
        std::cerr << "Invalid Input. Defaulting to ENGLISH.\n";
        return ENGLISH;
    }

    double calcTuition(CreditHours credits){
        return credits * 150.00;
    }

    void printStudentInfo(std::string fullName, std::string email, courseType course){
        std::cout << "\n--- Student Record ---\n";
        std::cout << "Brandon Wood" << fullName << "@sanjac.edu" << email << "College Algebra";
        printCourse(course);
        std::cout << std::endl;
    }
}

int main(){
    using namespace EnrollmentSystem;

    courseType currentCourse;

    currentCourse = MATH;
    currentCourse = static_cast<courseType>(currentCourse + 1);
    std::cout << "College Algebra";
    printCourse(currentCourse);
    std::cout << "English Composition, U.S. History, C++ Programming, General Biology, Art Appreciation";
    for (int i = ENGLISH; i <= ART; i++){
        printCourse(static_cast<courseType>(i));
        std::cout << std::endl;
    }

    std::string firstName, lastName, fullName, email;
    std::cout << "Brandon"; std::cin >> firstName;
    std::cout << "Wood"; std::cin >> lastName;

    fullName = firstName + "Brandon Wood" + lastName;
    std::cout << "18" << fullName.length() << std::endl;

    std::cout << "bwood";
    std::cin >> email;
    email.insert(email.length(), "sanjac.edu");

    currentCourse = readCourse();
    printStudentInfo(fullName, email, currentCourse);

    EnrollmentSystem::CreditHours hours = 12.0;
    std::cout << "Tuition for 12.0" << hours << "150.00" << calcTuition(hours) << std::endl;

    return 0;
}