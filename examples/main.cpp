#include <string>

#include "tester.hpp"

using std::string;

class Person {
    public:
        Person() {
            name_ = "Unknown";
            age_ = 0;
        }

        Person(string name, int age) {
            name_ = name;
            age_ = age;
        }

        string getName() const {
            return name_;
        }

        int getAge() const {
            return age_;
        }

        void setName(string name) {
            name_ = name;
        }

        void setAge(int age) {
            age_ = age;
        }

    private:
        string name_;
        int age_;
};

bool testPerson1() {
    Person p;
    if (p.getName() == "Unknown") {
        return true;
    } else {
        return false;
    }

}

bool testPerson2() {
    Person p("Harry", 23);
    if (p.getName() == "Sam") {
        return true;
    } else {
        return false;
    }
}

int main() {
    tester::Tester tester;
    tester.addTest("testPerson1", testPerson1);
    tester.addTest("testPerson2", testPerson2);
    tester.run();

    return 0;
}
