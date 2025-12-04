#include "patient.h"




Patient::Patient(int id, int age, int phoneNumber, QString name, QString lastName, QString email, QString address, QDate admissionDate, Patient::sex &gender, QString diagnosis, bool isBillPaid, double billAmount) : Person(id, age, phoneNumber, name, lastName, email, address), admissionDate(admissionDate), gender(gender), diagnosis(diagnosis), isBillPaid(isBillPaid), billAmount(billAmount)
{}



QDate Patient::getAdmissionDate() const
{
    return admissionDate;
}

void Patient::setAdmissionDate(const QDate &newAdmissionDate)
{
    admissionDate = newAdmissionDate;
}

QString Patient::getDiagnosis() const
{
    return diagnosis;
}

void Patient::setDiagnosis(const QString &newDiagnosis)
{
    diagnosis = newDiagnosis;
}

bool Patient::getIsBillPaid() const
{
    return isBillPaid;
}

void Patient::setIsBillPaid(bool newIsBillPaid)
{
    isBillPaid = newIsBillPaid;
}

double Patient::getBillAmount() const
{
    return billAmount;
}

void Patient::setBillAmount(double newBillAmount)
{
    billAmount = newBillAmount;
}
