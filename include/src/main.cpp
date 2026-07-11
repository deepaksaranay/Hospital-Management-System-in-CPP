#include <iostream>
#include "../include/Hospital.h"

using namespace std;

int main()
{
    Hospital hospital;
    int choice;

    do
    {
        cout << "\n=========================================\n";
        cout << "      HOSPITAL MANAGEMENT SYSTEM\n";
        cout << "=========================================\n";

        cout << "1. Register Patient\n";
        cout << "2. View Patients\n";
        cout << "3. Search Patient\n";
        cout << "4. Update Patient\n";
        cout << "5. Delete Patient\n";
        cout << "6. Add Doctor\n";
        cout << "7. View Doctors\n";
        cout << "8. Schedule Appointment\n";
        cout << "9. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                hospital.addPatient();
                break;

            case 2:
                hospital.viewPatients();
                break;

            case 3:
                hospital.searchPatient();
                break;

            case 4:
                hospital.updatePatient();
                break;

            case 5:
                hospital.deletePatient();
                break;

            case 6:
                hospital.addDoctor();
                break;

            case 7:
                hospital.viewDoctors();
                break;

            case 8:
                hospital.scheduleAppointment();
                break;

            case 9:
                cout << "\nThank you for using Hospital Management System.\n";
                break;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }

    } while(choice != 9);

    return 0;
}
