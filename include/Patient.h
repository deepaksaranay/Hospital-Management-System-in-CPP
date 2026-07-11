#ifndef PATIENT_H
#define PATIENT_H

#include <string>

using namespace std;

class Patient
{
public:
    int patientId;
    string name;
    int age;
    string gender;
    string disease;
    string doctorAssigned;

    Patient()
    {
        patientId = 0;
        name = "";
        age = 0;
        gender = "";
        disease = "";
        doctorAssigned = "";
    }
};

#endif
