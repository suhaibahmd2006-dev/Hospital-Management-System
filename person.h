#ifndef PERSON_H
#define PERSON_H
#include <string>
#include <iostream>
using namespace std;
class Person {
protected:
    string name;
    int age;
public:
    Person(string n = "N/A", int a = 0);
    virtual ~Person();
    virtual void displaydetails() = 0;
    string getName() const { return name; } 
    int getAge() const { return age; }
};
#endif