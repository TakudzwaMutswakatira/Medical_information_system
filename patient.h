#ifndef PATIENT_H
#define PATIENT_H

#include <QObject>
#include <QDate>
#include "person.h"


class Patient : public Person
{
    Q_OBJECT
public:


    enum class sex{
        male,
        female
    };

    Patient(int id, int age, int phoneNumber, QString name, QString lastName, QString email, QString address, QDate date,Patient::sex &gender, QString diagnosis, bool isBillPaid, double billAmount);

    QDate getAdmissionDate() const;
    void setAdmissionDate(const QDate &newAdmittionDate);
    QString getDiagnosis() const;
    void setDiagnosis(const QString &newDiagnosis);
    bool getIsBillPaid() const;
    void setIsBillPaid(bool newIsBillPaid);
    double getBillAmount() const;
    void setBillAmount(double newBillAmount);

private:
    QDate admissionDate;
    //Doctor doctor;
    sex gender;
    QString diagnosis;
    bool isBillPaid;
    double billAmount;
    //Test testResults;
    //Treatment treatmentPlan;


};

#endif // PATIENT_H
