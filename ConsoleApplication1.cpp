#include <iostream>
#include "PhoneBook.h"
#include "Person.h"
#include "Colleague.h"
#include "Friend.h"

using namespace std;

int main()
{
    PhoneBook pb;

    pb.add(new Person("Ivanov", 111111, "Kyiv"));
    pb.add(new Friend("Petrov", 222222, "Lviv", "01.01.2000"));
    pb.add(new Colleague("Sidorov", 333333, "Google", "Odesa"));
    pb.add(new Person("Shevchenko", 444444, "Kharkiv"));
    pb.add(new Friend("Bondarenko", 555555, "Dnipro", "12.05.1998"));

    int choice;

    do {
        cout << "\n===== PHONE BOOK =====\n";
        cout << "1. Add Person\n";
        cout << "2. Add Colleague\n";
        cout << "3. Add Friend\n";
        cout << "4. Show all\n";
        cout << "5. Search by name\n";
        cout << "6. Delete by name\n";
        cout << "7. Edit by name\n";
        cout << "0. Exit\n";
        cout << "-> ";
        cin >> choice;

        if (choice == 1)
        {
            string name, addr;
            long phone;

            cout << "Name: "; cin >> name;
            cout << "Phone: "; cin >> phone;
            cout << "Address: "; cin >> addr;

            pb.add(new Person(name, phone, addr));
        }
        else if (choice == 2)
        {
            string name, org, addr;
            long phone;

            cout << "Name: "; cin >> name;
            cout << "Phone: "; cin >> phone;
            cout << "Org: "; cin >> org;
            cout << "Address: "; cin >> addr;

            pb.add(new Colleague(name, phone, org, addr));
        }
        else if (choice == 3)
        {
            string name, addr, birth;
            long phone;

            cout << "Name: "; cin >> name;
            cout << "Phone: "; cin >> phone;
            cout << "Address: "; cin >> addr;
            cout << "Birth date: "; cin >> birth;

            pb.add(new Friend(name, phone, addr, birth));
        }
        else if (choice == 4)
        {
            pb.showAll();
        }
        else if (choice == 5)
        {
            string name;
            cout << "Enter name: ";
            cin >> name;

            Contact* c = pb.findByName(name);
            if (c) c->showInfo();
            else cout << "Not found!\n";
        }
        else if (choice == 6)
        {
            string name;
            cout << "Enter name: ";
            cin >> name;

            if (pb.removeByName(name))
                cout << "Deleted!\n";
            else
                cout << "Not found!\n";
        }
        else if (choice == 7)
        {
            string name;
            cout << "Enter name: ";
            cin >> name;

            Contact* c = pb.findByName(name);

            if (c)
            {
                c->edit();
            }
            else
            {
                cout << "Not found!\n";
            }
        }

    } while (choice != 0);

    return 0;
}