#ifndef PERSON_H
#define PERSON_H

#include <QObject>
#include <QTextStream>

class Person : public QObject
{
    Q_OBJECT

private:
    int id;
    int age;
    int phoneNumber;
    QString name;
    QString lastName;
    QString email;
    QString address;


public:
    Person(int id, int age, int phoneNumber, QString name, QString lastName, QString email, QString address);

    void setName(QString name);
    QString getName() const;

    void setAge(int age);
    int getAge() const;

    void setId(int id);
    int getId() const;

    void setLastName(QString lastName);
    QString getLastName() const;

    void  setPhoneNumber(int number);
    int getPhoneNumber() const;

    void setEmail(QString email);
    QString getEmail() const;

    void setAddress(QString address);
    QString getAddress() const;

    QString toString() const;


};

#endif // PERSON_H
