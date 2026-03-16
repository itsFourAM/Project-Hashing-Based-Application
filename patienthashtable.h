//patienthashtable.h
#ifndef PATIENTHASHTABLE_H
#define PATIENTHASHTABLE_H

#include <unordered_map>
#include "Patients.h"

class PatientHashTable {
private:
    std::unordered_map<int, Patient> records;

public:
    void insertPatient(const Patient& patient);
    void findPatient(int id) const;
    void deletePatient(int id);
    void displayAllPatients() const;
    bool isEmpty() const;
};

#endif