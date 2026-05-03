#pragma once
#include "Contact.h"
class Person :
    public Contact
{
protected: 
    string adress;
public:
    Person();
    Person(string name, long phoneNumber, string adress);

    ~Person();

    string getAdress()const;
    void setAdress(string adress);
    void edit() override;

    void showInfo()const override;
};

