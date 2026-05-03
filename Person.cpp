#include "Person.h"

Person::Person()
    :Contact()
{
    adress = "empty";
}

Person::Person(string name, long phoneNumber, string adress)
    :Contact(name, phoneNumber)
{
    this->adress = adress;
}

Person::~Person()
{
    Contact::~Contact();
}

string Person::getAdress() const
{
    return adress;
}

void Person::setAdress(string adress)
{
    this->adress = adress;
}

void Person::edit()
{
    Contact::edit();
    cout << "New address: " << endl;
    cin >> adress;
}

void Person::showInfo() const
{
    Contact::showInfo();
    cout << "Adress: " << adress << endl;
    cout << "================================\n\n";
}
