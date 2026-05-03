#include "Contact.h"

Contact::Contact()
{
	name = "empty";
	phoneNumber = 0;
}

Contact::Contact(string name, long phoneNumber)
{
	this->name = name;
	this->phoneNumber = phoneNumber;
}

Contact::~Contact()
{
}

string Contact::getName() const
{
	return name;
}

void Contact::setName(string name)
{
	this->name = name;
}

long Contact::getPhoneNumber() const
{
	return phoneNumber;
}

void Contact::setPhoneNumber(long phoneNumber)
{
	this->phoneNumber = phoneNumber;
}

void Contact::edit()
{
	cout << "New name: " << endl;
	cin >> name;
	cout << "New phone: ";
	cin >> phoneNumber;
}

void Contact::showInfo() const
{
	cout << "================================\n";
	cout << "Contact: " << name << endl;
	cout << "Phone number: +" << phoneNumber << endl;
}
