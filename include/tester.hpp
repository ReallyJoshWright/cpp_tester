#pragma once

#include <functional>
#include <iostream>
#include <utility>
#include <string>
#include <vector>

namespace tester {
    using std::function;
    using std::vector;
    using std::string;
    using std::cout;

    class Tester {
        public:
            void addTest(string test_name, function<bool()> func) {
                tests_.emplace_back(std::move(test_name), std::move(func));
                num_tests_ += 1;
            }

            void run() {
                printHeader();

                for (auto& [name, func] : tests_) {
                    printTestBegin(name);
                    bool passed = func();
                    if (passed) {
                        printTestPass(name);
                    } else {
                        printTestFail(name);
                    }
                    printTestEnd();
                }

                printFooter();
            }
    
        private:
            void printHeader() const {
                string line = string(85, '-');
                string tests;

                if (num_tests_ == 1) {
                    tests = "test";
                } else {
                    tests = "tests";
                }

                cout << line << '\n';
                cout << "Running " << num_tests_ << " " << tests << "...\n";
                cout << line << "\n\n";
            }

            void printFooter() const {
                string line = string(85, '-');

                cout << line << '\n';
                cout << "Total tests ran: " << num_tests_ << '\n';
                cout << "Tests passed: " << passed_ << ", Tests failed: "
                     << failed_ << '\n';
                cout << line << "\n" << std::endl;
            }

            void printTestBegin(const string& test_name) const {
                string line = string(85, '-');
                cout << line << '\n';
                cout << "Running " << test_name << "()...\n";
                cout << line << '\n';
            }

            void printTestEnd() const {
                cout << '\n';
            }

            void printTestPass(const string& test_name) {
                cout << test_name << "() passed\n";
                passed_ += 1;
            }

            void printTestFail(const string& test_name) {
                cout << test_name << "() failed\n";
                failed_ += 1;
            }
    
        private:
            int passed_ = 0;
            int failed_ = 0;
            vector<std::pair<string, function<bool()>>> tests_;
            int num_tests_ = 0;
    };
}
