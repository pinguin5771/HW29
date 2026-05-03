#include "Colleague.h"

Colleague::Colleague()
    :Contact()
{
    organization = "empty";
    adress = "empty";
}

Colleague::Colleague(string name, long phoneNumber, string organization, 
    string adress)
    :Contact(name, phoneNumber)
{
    this->organization = organization;
    this->adress = adress;
}

Colleague::~Colleague()
{
    Contact::~Contact();
}

string Colleague::getOrganization() const
{
    return organization;
}

string Colleague::getAdress() const
{
    return adress;
}

void Colleague::setOrganization(string organization)
{
    this->organization = organization;
}

void Colleague::setAdress(string adress)
{
    this->adress = adress;
}

void Colleague::edit()
{
    Contact::edit();
    cout << "New organization: ";
    cin >> organization;

    cout << "New address: ";
    cin >> adress;
}

void Colleague::showInfo() const
{
    Contact::showInfo();
    cout << "Organization: " << organization << endl;
    cout << "Adress: " << adress << endl;
    cout << "================================\n\n";
}
