//
// Created by Will Smith on 2/9/26.
//

#ifndef PERSONM2026CPP_PERSON_H
#define PERSONM2026CPP_PERSON_H


#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;
    bool isValid(int age);
public:
    void setName(string name);
    string getName();
    void setAge(int age);
    int getAge();
    void hasBirthday();
    Person();
    Person(string name, int age);

};


#endif //PERSONM2026CPP_PERSON_H