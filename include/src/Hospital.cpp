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
void Hospital::viewPatients()
{
    ifstream file("data/patients.txt");

    if (!file)
    {
        cout << "\nNo patient records found!\n";
        return;
    }

    string line;

    cout << "\n========== Patient Records ==========\n";

    while (getline(file, line))
    {
        cout << line << endl;
    }

    file.close();
}
void Hospital::searchPatient()
{
    int id;
    bool found = false;

    cout << "\nEnter Patient ID: ";
    cin >> id;

    ifstream file("data/patients.txt");

    if (!file)
    {
        cout << "\nNo patient records found!\n";
        return;
    }

    string line;

    while (getline(file, line))
    {
        if (line.find(to_string(id)) != string::npos)
        {
            cout << "\nPatient Found:\n";
            cout << line << endl;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "\nPatient not found.\n";

    file.close();
}
void Hospital::searchPatient()
{
    int id;
    bool found = false;

    cout << "\nEnter Patient ID: ";
    cin >> id;

    ifstream file("data/patients.txt");

    if (!file)
    {
        cout << "\nNo patient records found!\n";
        return;
    }

    string line;

    while (getline(file, line))
    {
        if (line.find(to_string(id)) != string::npos)
        {
            cout << "\nPatient Found:\n";
            cout << line << endl;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "\nPatient not found.\n";

    file.close();
}
void Hospital::updatePatient()
{
    cout << "\nUpdate Patient feature is under development.\n";
    cout << "This functionality will allow updating patient records.\n";
}
void Hospital::deletePatient()
{
    cout << "\nDelete Patient feature is under development.\n";
    cout << "This functionality will allow deleting patient records.\n";
}
void Hospital::addDoctor()
{
    Doctor doctor;

    cout << "\nEnter Doctor ID: ";
    cin >> doctor.doctorId;
    cin.ignore();

    cout << "Enter Doctor Name: ";
    getline(cin, doctor.name);

    cout << "Enter Specialization: ";
    getline(cin, doctor.specialization);

    cout << "Enter Phone Number: ";
    getline(cin, doctor.phone);

    cout << "Enter Years of Experience: ";
    cin >> doctor.experience;

    ofstream file("data/doctors.txt", ios::app);

    file << doctor.doctorId << ","
         << doctor.name << ","
         << doctor.specialization << ","
         << doctor.phone << ","
         << doctor.experience << endl;

    file.close();

    cout << "\nDoctor Added Successfully!\n";
}
void Hospital::viewDoctors()
{
    ifstream file("data/doctors.txt");

    if (!file)
    {
        cout << "\nNo doctor records found!\n";
        return;
    }

    string line;

    cout << "\n========== Doctor Records ==========\n";

    while (getline(file, line))
    {
        cout << line << endl;
    }

    file.close();
}
void Hospital::scheduleAppointment()
{
    int patientId;
    int doctorId;
    string date;

    cout << "\nEnter Patient ID: ";
    cin >> patientId;

    cout << "Enter Doctor ID: ";
    cin >> doctorId;

    cin.ignore();

    cout << "Enter Appointment Date (DD/MM/YYYY): ";
    getline(cin, date);

    ofstream file("data/appointments.txt", ios::app);

    file << patientId << ","
         << doctorId << ","
         << date << endl;

    file.close();

    cout << "\nAppointment Scheduled Successfully!\n";
}
