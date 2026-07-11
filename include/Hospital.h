#ifndef HOSPITAL_H
#define HOSPITAL_H

#include "Patient.h"
#include "Doctor.h"

class Hospital
{
public:
    void addPatient();
    void viewPatients();
    void searchPatient();
    void updatePatient();
    void deletePatient();

    void addDoctor();
    void viewDoctors();

    void scheduleAppointment();
};

#endif
