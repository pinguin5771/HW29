#pragma once
#include <iostream>
#include <string>
using namespace std;

class Contact
{
protected:
    string name;
    long phoneNumber;
public:
    Contact();
    Contact(string name, long phoneNumber);

    ~Contact();

    string getName()const;
    void setName(string name);
    long getPhoneNumber()const;
    void setPhoneNumber(long phoneNumber);
    virtual void edit();
    virtual void showInfo() const;
};