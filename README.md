# CPP Tester

This is a single file header, simple testing library for C++ projects.

## Installation
- Just include tester.hpp in your project

## Run the example
- *make run*

## Usage
```cpp

#include <string>

#include "tester.hpp" // add this directive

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

///////////////////////////////////////////////////////////////////////////////
// tests
///////////////////////////////////////////////////////////////////////////////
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
    // Usage
    tester::Tester tester;
    tester.addTest("testPerson1", testPerson1);
    tester.addTest("testPerson2", testPerson2);
    tester.run();

    return 0;
}

```

## Example Output
```cpp

-------------------------------------------------------------------------------------
Running 2 tests...
-------------------------------------------------------------------------------------

-------------------------------------------------------------------------------------
Running testPerson1()...
-------------------------------------------------------------------------------------
testPerson1() passed

-------------------------------------------------------------------------------------
Running testPerson2()...
-------------------------------------------------------------------------------------
testPerson2() failed

-------------------------------------------------------------------------------------
Total tests ran: 2
Tests passed: 1, Tests failed: 1
-------------------------------------------------------------------------------------

```
