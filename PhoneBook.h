#pragma once
#include <vector>
#include "Contact.h"

class PhoneBook
{
    vector<Contact*> contacts;

public:
    ~PhoneBook()
    {
        for (auto c : contacts)
            delete c;
    }

    void add(Contact* c)
    {
        contacts.push_back(c);
    }

    void showAll() const
    {
        for (auto c : contacts)
            c->showInfo();
    }

    Contact* findByName(const string& name)
    {
        for (auto c : contacts)
        {
            if (c->getName() == name)
                return c;
        }
        return nullptr;
    }

    bool removeByName(const string& name)
    {
        for (int i = 0; i < contacts.size(); i++)
        {
            if (contacts[i]->getName() == name)
            {
                delete contacts[i];
                contacts.erase(contacts.begin() + i);
                return true;
            }
        }
        return false;
    }
};