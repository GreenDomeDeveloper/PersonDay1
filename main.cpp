
#include "Person.h"
#include <iostream>
using namespace std;

int main() {
    Person one;
    Person two("Tom Jones", 23);

    cout<<one.getName()<<" is "<<one.getAge()<<" years old."<<endl;
    cout<<two.getName()<<" is "<<two.getAge()<<" years old."<<endl;

    one.setName("Sue Cook");
    one.setAge(65);

    cout<<one.getName()<<" is "<<one.getAge()<<" years old."<<endl;

    two.hasBirthday();
    cout<<two.getName()<<" is "<<two.getAge()<<" years old."<<endl;

    two.setAge(-17);
    cout<<two.getName()<<" is "<<two.getAge()<<" years old."<<endl;
}