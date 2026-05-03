#include "Friend.h"

Friend::Friend()
    :Contact()
{
    adress = "empty";
    birthDate = "empty";
}

Friend::Friend(string name, long phoneNumber, string adress, 
    string birthDate)
    :Contact(name, phoneNumber)
{
    this->adress = adress;
    this->birthDate = birthDate;
}

Friend::~Friend()
{
    Contact::~Contact();
}

string Friend::getAdress() const
{
    return adress;
}

string Friend::getBirthDate() const
{
    return birthDate;
}

void Friend::setAdress(string adress)
{
    this->adress = adress;
}

void Friend::setBirthDate(string birthDate)
{
    this->birthDate = birthDate;
}

void Friend::edit()
{
    Contact::edit();
    cout << "New address: ";
    cin >> adress;

    cout << "New birth date: ";
    cin >> birthDate;
}

void Friend::showInfo() const
{
    Contact::showInfo();
    cout << "Adress: " << adress << endl;
    cout << "Birth date: " << birthDate << endl;
    cout << "================================\n\n";
}
