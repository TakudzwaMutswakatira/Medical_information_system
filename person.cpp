#include "person.h"


Person::Person(int id, int age, int phoneNumber, QString name, QString lastName, QString email, QString address)
    : id(id), age(age), phoneNumber(phoneNumber), name(name), lastName(lastName), email(email), address(address)
{

}

void Person::setName(QString name)
{
    this->name = name;
}

QString Person::getName() const
{
    return name;
}

void Person::setAge(int age)
{
    this->age = age;
}

int Person::getAge() const
{
    return age;
}

void Person::setId(int id)
{
    this->id = id;
}

int Person::getId() const
{
    return id;
}

void Person::setLastName(QString lastName)
{
    this->lastName = lastName;
}

QString Person::getLastName() const
{
    return lastName;
}

void Person::setPhoneNumber(int number)
{
    this->phoneNumber = number;
}

int Person::getPhoneNumber() const
{
    return phoneNumber;
}

void Person::setEmail(QString email)
{
    this->email = email;
}

QString Person::getEmail() const
{
    return email;
}

void Person::setAddress(QString address)
{
    this->address = address;
}

QString Person::getAddress() const
{
    return address;
}

QString Person::toString() const
{
    QString PersonString;
    QTextStream stream(&PersonString);

    stream << " " ;

    return PersonString;

}

