#ifndef DOCTOR_H
#define DOCTOR_H

#include <string>

using namespace std;

class Doctor
{
public:
    int doctorId;
    string name;
    string specialization;
    string phone;
    int experience;

    Doctor()
    {
        doctorId = 0;
        name = "";
        specialization = "";
        phone = "";
        experience = 0;
    }
};

#endif
