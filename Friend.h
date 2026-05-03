#pragma once
#include "Contact.h"
class Friend :
    public Contact
{
protected:
    string adress;
    string birthDate;
public:
    Friend();
    Friend(string name, long phoneNumber, string adress, string birthDate);

    ~Friend();

    string getAdress()const;
    string getBirthDate()const;

    void setAdress(string adress);
    void setBirthDate(string birthDate);
    void edit() override;

    void showInfo()const override;
};

