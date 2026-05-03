#pragma once
#include "Contact.h"
class Colleague :
    public Contact
{
protected:
    string organization;
    string adress;

public:
    Colleague();
    Colleague(string name, long phoneNumber, string organization,
        string adress);

    ~Colleague();

    string getOrganization()const;
    string getAdress()const;

    void setOrganization(string organization);
    void setAdress(string adress);
    void edit() override;

    void showInfo()const override;
};

