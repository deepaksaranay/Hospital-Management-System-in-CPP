#include <iostream>
#include <fstream>
#include "../include/Hospital.h"

using namespace std;

void Hospital::addPatient()
{
    Patient patient;

    cout << "\nEnter Patient ID: ";
    cin >> patient.patientId;
    cin.ignore();

    cout << "Enter Patient Name: ";
    getline(cin, patient.name);

    cout << "Enter Age: ";
    cin >> patient.age;
    cin.ignore();

    cout << "Enter Gender: ";
    getline(cin, patient.gender);

    cout << "Enter Disease: ";
    getline(cin, patient.disease);

    cout << "Assigned Doctor: ";
    getline(cin, patient.doctorAssigned);

    ofstream file("data/patients.txt", ios::app);

    file << patient.patientId << ","
         << patient.name << ","
         << patient.age << ","
         << patient.gender << ","
         << patient.disease << ","
         << patient.doctorAssigned << endl;

    file.close();

    cout << "\nPatient Registered Successfully!\n";
}
