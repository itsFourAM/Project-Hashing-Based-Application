//patienthashtable.cpp
#include <iostream>
#include "patienthashtable.h"

void PatientHashTable::insertPatient(const Patient& patient) {
    records[patient.getId()] = patient;
    std::cout << "Patient record added successfully.\n";
}

void PatientHashTable::findPatient(int id) const {
    auto it = records.find(id);

    if (it != records.end()) {
        std::cout << "Patient Found: " << it->second << std::endl;
    } else {
        std::cout << "Patient record not found.\n";
    }
}

void PatientHashTable::deletePatient(int id) {
    if (records.erase(id)) {
        std::cout << "Patient record deleted successfully.\n";
    } else {
        std::cout << "Patient record not found.\n";
    }
}

void PatientHashTable::displayAllPatients() const {
    if (records.empty()) {
        std::cout << "No patient records available.\n";
        return;
    }

    std::cout << "\nAll Patient Records:\n";
    for (const auto& entry : records) {
        std::cout << entry.second << std::endl;
    }
}

bool PatientHashTable::isEmpty() const {
    return records.empty();
}