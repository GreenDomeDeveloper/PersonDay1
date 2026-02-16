//
// Created by Will Smith on 2/9/26.
//

#include "Person.h"


int Person::getAge() {
    return age;
}

string Person::getName() {
    return name;
}

void Person::setAge(int age) {
    if (isValid(age)) {
        this->age = age;
    }
}

void Person::setName(string name) {
    this->name = name;
}

void Person::hasBirthday() {
    age++;
}

Person::Person() {
    name = "John Doe";
    age = 42;
}

Person::Person(string name, int age) {
    this->name = name;
    this->age = age;
}

bool Person::isValid(int age) {
    if (age >= 0)
        return true;
    else
        return false;
}










