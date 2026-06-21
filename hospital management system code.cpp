/*========================================================
        HOSPITAL MANAGEMENT SYSTEM IN C
==========================================================
Features:
? Admin Login
? Receptionist Login
? Doctor Login
? Patient Management
? Doctor Management
? Appointment Management
? Billing System
? Diagnosis System
? Patient History
? Search System
? File Handling
? Console Based
==========================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Patient
{
    int id;
    char name[50];
    int age;
    char gender[20];
    char disease[50];
};

struct Doctor
{
    int id;
    char name[50];
    char specialization[50];
};

struct Appointment
{
    int patientId;
    int doctorId;
    char date[20];
};

struct Bill
{
    int patientId;
    float charges;
    char status[20];
};

struct Diagnosis
{
    int patientId;
    char report[100];
};

/* FUNCTION DECLARATIONS */

void loginMenu();

void adminLogin();
void receptionistLogin();
void doctorLogin();

void adminMenu();
void receptionistMenu();
void doctorMenu();

void addPatient();
void viewPatients();
void searchPatient();
void updatePatient();
void deletePatient();

void addDoctor();
void viewDoctors();
void searchDoctor();
void updateDoctor();
void deleteDoctor();

void bookAppointment();
void viewAppointments();
void cancelAppointment();

void generateBill();
void viewBills();

void addDiagnosis();
void viewDiagnosis();

void clearScreen();

/* MAIN FUNCTION */

int main()
{
    loginMenu();
    return 0;
}

/* LOGIN MENU */

void loginMenu()
{
    int choice;

    while (1)
    {
        printf("\n======================================");
        printf("\n    HOSPITAL MANAGEMENT SYSTEM");
        printf("\n======================================");

        printf("\n1. Admin Login");
        printf("\n2. Receptionist Login");
        printf("\n3. Doctor Login");
        printf("\n4. Exit");

        printf("\n\nEnter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            adminLogin();
            break;

        case 2:
            receptionistLogin();
            break;

        case 3:
            doctorLogin();
            break;

        case 4:
            printf("\nThank You!\n");
            exit(0);

        default:
            printf("\nInvalid Choice!\n");
        }
    }
}

/* LOGIN SYSTEM */

void adminLogin()
{
    char username[30];
    char password[30];

    printf("\n===== ADMIN LOGIN =====");

    printf("\nUsername: ");
    scanf("%s", username);

    printf("Password: ");
    scanf("%s", password);

    if (strcmp(username, "admin") == 0 &&
        strcmp(password, "admin123") == 0)
    {
        printf("\nLogin Successful!\n");
        adminMenu();
    }
    else
    {
        printf("\nInvalid Username or Password!\n");
    }
}

void receptionistLogin()
{
    char username[30];
    char password[30];

    printf("\n===== RECEPTIONIST LOGIN =====");

    printf("\nUsername: ");
    scanf("%s", username);

    printf("Password: ");
    scanf("%s", password);

    if (strcmp(username, "reception") == 0 &&
        strcmp(password, "1234") == 0)
    {
        printf("\nLogin Successful!\n");
        receptionistMenu();
    }
    else
    {
        printf("\nInvalid Username or Password!\n");
    }
}

void doctorLogin()
{
    char username[30];
    char password[30];

    printf("\n===== DOCTOR LOGIN =====");

    printf("\nUsername: ");
    scanf("%s", username);

    printf("Password: ");
    scanf("%s", password);

    if (strcmp(username, "doctor") == 0 &&
        strcmp(password, "doctor123") == 0)
    {
        printf("\nLogin Successful!\n");
        doctorMenu();
    }
    else
    {
        printf("\nInvalid Username or Password!\n");
    }
}

/* ADMIN MENU */

void adminMenu()
{
    int choice;

    while (1)
    {
        printf("\n================================");
        printf("\n         ADMIN MENU");
        printf("\n================================");

        printf("\n1. Add Patient");
        printf("\n2. View Patients");
        printf("\n3. Search Patient");
        printf("\n4. Update Patient");
        printf("\n5. Delete Patient");

        printf("\n6. Add Doctor");
        printf("\n7. View Doctors");
        printf("\n8. Search Doctor");
        printf("\n9. Update Doctor");
        printf("\n10. Delete Doctor");

        printf("\n11. Book Appointment");
        printf("\n12. View Appointments");
        printf("\n13. Cancel Appointment");

        printf("\n14. Generate Bill");
        printf("\n15. View Bills");

        printf("\n16. Add Diagnosis");
        printf("\n17. View Diagnosis");

        printf("\n18. Logout");

        printf("\n\nEnter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addPatient();
            break;

        case 2:
            viewPatients();
            break;

        case 3:
            searchPatient();
            break;

        case 4:
            updatePatient();
            break;

        case 5:
            deletePatient();
            break;

        case 6:
            addDoctor();
            break;

        case 7:
            viewDoctors();
            break;

        case 8:
            searchDoctor();
            break;

        case 9:
            updateDoctor();
            break;

        case 10:
            deleteDoctor();
            break;

        case 11:
            bookAppointment();
            break;

        case 12:
            viewAppointments();
            break;

        case 13:
            cancelAppointment();
            break;

        case 14:
            generateBill();
            break;

        case 15:
            viewBills();
            break;

        case 16:
            addDiagnosis();
            break;

        case 17:
            viewDiagnosis();
            break;

        case 18:
            return;

        default:
            printf("\nInvalid Choice!\n");
        }
    }
}

/* RECEPTIONIST MENU */

void receptionistMenu()
{
    int choice;

    while (1)
    {
        printf("\n================================");
        printf("\n      RECEPTIONIST MENU");
        printf("\n================================");

        printf("\n1. Add Patient");
        printf("\n2. View Patients");
        printf("\n3. Book Appointment");
        printf("\n4. View Appointments");
        printf("\n5. Generate Bill");
        printf("\n6. Logout");

        printf("\n\nEnter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addPatient();
            break;

        case 2:
            viewPatients();
            break;

        case 3:
            bookAppointment();
            break;

        case 4:
            viewAppointments();
            break;

        case 5:
            generateBill();
            break;

        case 6:
            return;

        default:
            printf("\nInvalid Choice!\n");
        }
    }
}

/* DOCTOR MENU */

void doctorMenu()
{
    int choice;

    while (1)
    {
        printf("\n================================");
        printf("\n         DOCTOR MENU");
        printf("\n================================");

        printf("\n1. View Patients");
        printf("\n2. View Appointments");
        printf("\n3. Add Diagnosis");
        printf("\n4. View Diagnosis");
        printf("\n5. Logout");

        printf("\n\nEnter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            viewPatients();
            break;

        case 2:
            viewAppointments();
            break;

        case 3:
            addDiagnosis();
            break;

        case 4:
            viewDiagnosis();
            break;

        case 5:
            return;

        default:
            printf("\nInvalid Choice!\n");
        }
    }
}

/* PATIENT MANAGEMENT */

void addPatient()
{
    FILE *fp;
    struct Patient p;

    fp = fopen("patients.txt", "a");

    printf("\nEnter Patient ID: ");
    scanf("%d", &p.id);

    printf("Enter Name: ");
    scanf(" %[^\n]", p.name);

    printf("Enter Age: ");
    scanf("%d", &p.age);

    printf("Enter Gender: ");
    scanf("%s", p.gender);

    printf("Enter Disease: ");
    scanf(" %[^\n]", p.disease);

    fprintf(fp, "%d|%s|%d|%s|%s\n",
            p.id,
            p.name,
            p.age,
            p.gender,
            p.disease);

    fclose(fp);

    printf("\nPatient Added Successfully!\n");
}

void viewPatients()
{
    FILE *fp;
    struct Patient p;

    fp = fopen("patients.txt", "r");

    if (fp == NULL)
    {
        printf("\nNo Patient Record Found!\n");
        return;
    }

    printf("\n========== PATIENT RECORDS ==========");

    while (fscanf(fp, "%d|%49[^|]|%d|%19[^|]|%49[^\n]\n",
                  &p.id,
                  p.name,
                  &p.age,
                  p.gender,
                  p.disease) != EOF)
    {
        printf("\n\nID       : %d", p.id);
        printf("\nName     : %s", p.name);
        printf("\nAge      : %d", p.age);
        printf("\nGender   : %s", p.gender);
        printf("\nDisease  : %s", p.disease);
    }

    fclose(fp);
}

void searchPatient()
{
    FILE *fp;
    struct Patient p;
    int id, found = 0;

    fp = fopen("patients.txt", "r");

    printf("\nEnter Patient ID: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d|%49[^|]|%d|%19[^|]|%49[^\n]\n",
                  &p.id,
                  p.name,
                  &p.age,
                  p.gender,
                  p.disease) != EOF)
    {
        if (p.id == id)
        {
            found = 1;

            printf("\nPatient Found!");

            printf("\nID       : %d", p.id);
            printf("\nName     : %s", p.name);
            printf("\nAge      : %d", p.age);
            printf("\nGender   : %s", p.gender);
            printf("\nDisease  : %s", p.disease);
        }
    }

    if (!found)
    {
        printf("\nPatient Not Found!\n");
    }

    fclose(fp);
}

void updatePatient()
{
    FILE *fp, *temp;
    struct Patient p;
    int id, found = 0;

    fp = fopen("patients.txt", "r");
    temp = fopen("temp.txt", "w");

    printf("\nEnter Patient ID to Update: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d|%49[^|]|%d|%19[^|]|%49[^\n]\n",
                  &p.id,
                  p.name,
                  &p.age,
                  p.gender,
                  p.disease) != EOF)
    {
        if (p.id == id)
        {
            found = 1;

            printf("\nEnter New Name: ");
            scanf(" %[^\n]", p.name);

            printf("Enter New Age: ");
            scanf("%d", &p.age);

            printf("Enter New Gender: ");
            scanf("%s", p.gender);

            printf("Enter New Disease: ");
            scanf(" %[^\n]", p.disease);
        }

        fprintf(temp, "%d|%s|%d|%s|%s\n",
                p.id,
                p.name,
                p.age,
                p.gender,
                p.disease);
    }

    fclose(fp);
    fclose(temp);

    remove("patients.txt");
    rename("temp.txt", "patients.txt");

    if (found)
        printf("\nPatient Updated Successfully!\n");
    else
        printf("\nPatient Not Found!\n");
}

void deletePatient()
{
    FILE *fp, *temp;
    struct Patient p;
    int id, found = 0;

    fp = fopen("patients.txt", "r");
    temp = fopen("temp.txt", "w");

    printf("\nEnter Patient ID to Delete: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d|%49[^|]|%d|%19[^|]|%49[^\n]\n",
                  &p.id,
                  p.name,
                  &p.age,
                  p.gender,
                  p.disease) != EOF)
    {
        if (p.id == id)
        {
            found = 1;
        }
        else
        {
            fprintf(temp, "%d|%s|%d|%s|%s\n",
                    p.id,
                    p.name,
                    p.age,
                    p.gender,
                    p.disease);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("patients.txt");
    rename("temp.txt", "patients.txt");

    if (found)
        printf("\nPatient Deleted Successfully!\n");
    else
        printf("\nPatient Not Found!\n");
}

/* DOCTOR MANAGEMENT */

void addDoctor()
{
    FILE *fp;
    struct Doctor d;

    fp = fopen("doctors.txt", "a");

    printf("\nEnter Doctor ID: ");
    scanf("%d", &d.id);

    printf("Enter Doctor Name: ");
    scanf(" %[^\n]", d.name);

    printf("Enter Specialization: ");
    scanf(" %[^\n]", d.specialization);

    fprintf(fp, "%d|%s|%s\n",
            d.id,
            d.name,
            d.specialization);

    fclose(fp);

    printf("\nDoctor Added Successfully!\n");
}

void viewDoctors()
{
    FILE *fp;
    struct Doctor d;

    fp = fopen("doctors.txt", "r");

    if (fp == NULL)
    {
        printf("\nNo Doctor Record Found!\n");
        return;
    }

    printf("\n========== DOCTOR RECORDS ==========");

    while (fscanf(fp, "%d|%49[^|]|%49[^\n]\n",
                  &d.id,
                  d.name,
                  d.specialization) != EOF)
    {
        printf("\n\nDoctor ID       : %d", d.id);
        printf("\nDoctor Name     : %s", d.name);
        printf("\nSpecialization  : %s", d.specialization);
    }

    fclose(fp);
}

void searchDoctor()
{
    FILE *fp;
    struct Doctor d;
    int id, found = 0;

    fp = fopen("doctors.txt", "r");

    printf("\nEnter Doctor ID: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d|%49[^|]|%49[^\n]\n",
                  &d.id,
                  d.name,
                  d.specialization) != EOF)
    {
        if (d.id == id)
        {
            found = 1;

            printf("\nDoctor Found!");
            printf("\nID             : %d", d.id);
            printf("\nName           : %s", d.name);
            printf("\nSpecialization : %s", d.specialization);
        }
    }

    if (!found)
    {
        printf("\nDoctor Not Found!\n");
    }

    fclose(fp);
}

void updateDoctor()
{
    FILE *fp, *temp;
    struct Doctor d;
    int id, found = 0;

    fp = fopen("doctors.txt", "r");
    temp = fopen("temp.txt", "w");

    printf("\nEnter Doctor ID to Update: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d|%49[^|]|%49[^\n]\n",
                  &d.id,
                  d.name,
                  d.specialization) != EOF)
    {
        if (d.id == id)
        {
            found = 1;

            printf("\nEnter New Name: ");
            scanf(" %[^\n]", d.name);

            printf("Enter New Specialization: ");
            scanf(" %[^\n]", d.specialization);
        }

        fprintf(temp, "%d|%s|%s\n",
                d.id,
                d.name,
                d.specialization);
    }

    fclose(fp);
    fclose(temp);

    remove("doctors.txt");
    rename("temp.txt", "doctors.txt");

    if (found)
        printf("\nDoctor Updated Successfully!\n");
    else
        printf("\nDoctor Not Found!\n");
}

void deleteDoctor()
{
    FILE *fp, *temp;
    struct Doctor d;
    int id, found = 0;

    fp = fopen("doctors.txt", "r");
    temp = fopen("temp.txt", "w");

    printf("\nEnter Doctor ID to Delete: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d|%49[^|]|%49[^\n]\n",
                  &d.id,
                  d.name,
                  d.specialization) != EOF)
    {
        if (d.id == id)
        {
            found = 1;
        }
        else
        {
            fprintf(temp, "%d|%s|%s\n",
                    d.id,
                    d.name,
                    d.specialization);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("doctors.txt");
    rename("temp.txt", "doctors.txt");

    if (found)
        printf("\nDoctor Deleted Successfully!\n");
    else
        printf("\nDoctor Not Found!\n");
}

/* APPOINTMENT SYSTEM */

void bookAppointment()
{
    FILE *fp;
    struct Appointment a;

    fp = fopen("appointments.txt", "a");

    printf("\nEnter Patient ID: ");
    scanf("%d", &a.patientId);

    printf("Enter Doctor ID: ");
    scanf("%d", &a.doctorId);

    printf("Enter Appointment Date: ");
    scanf("%s", a.date);

    fprintf(fp, "%d|%d|%s\n",
            a.patientId,
            a.doctorId,
            a.date);

    fclose(fp);

    printf("\nAppointment Booked Successfully!\n");
}

void viewAppointments()
{
    FILE *fp;
    struct Appointment a;

    fp = fopen("appointments.txt", "r");

    if (fp == NULL)
    {
        printf("\nNo Appointment Found!\n");
        return;
    }

    printf("\n========== APPOINTMENTS ==========");

    while (fscanf(fp, "%d|%d|%19[^\n]\n",
                  &a.patientId,
                  &a.doctorId,
                  a.date) != EOF)
    {
        printf("\n\nPatient ID   : %d", a.patientId);
        printf("\nDoctor ID    : %d", a.doctorId);
        printf("\nDate         : %s", a.date);
    }

    fclose(fp);
}

void cancelAppointment()
{
    FILE *fp, *temp;
    struct Appointment a;
    int patientId, found = 0;

    fp = fopen("appointments.txt", "r");
    temp = fopen("temp.txt", "w");

    printf("\nEnter Patient ID: ");
    scanf("%d", &patientId);

    while (fscanf(fp, "%d|%d|%19[^\n]\n",
                  &a.patientId,
                  &a.doctorId,
                  a.date) != EOF)
    {
        if (a.patientId == patientId)
        {
            found = 1;
        }
        else
        {
            fprintf(temp, "%d|%d|%s\n",
                    a.patientId,
                    a.doctorId,
                    a.date);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("appointments.txt");
    rename("temp.txt", "appointments.txt");

    if (found)
        printf("\nAppointment Cancelled Successfully!\n");
    else
        printf("\nAppointment Not Found!\n");
}

/* BILLING SYSTEM */

void generateBill()
{
    FILE *fp;
    struct Bill b;

    fp = fopen("bills.txt", "a");

    printf("\nEnter Patient ID: ");
    scanf("%d", &b.patientId);

    printf("Enter Charges: ");
    scanf("%f", &b.charges);

    printf("Payment Status (Paid/Unpaid): ");
    scanf("%s", b.status);

    fprintf(fp, "%d|%.2f|%s\n",
            b.patientId,
            b.charges,
            b.status);

    fclose(fp);

    printf("\nBill Generated Successfully!\n");
}

void viewBills()
{
    FILE *fp;
    struct Bill b;

    fp = fopen("bills.txt", "r");

    if (fp == NULL)
    {
        printf("\nNo Bills Found!\n");
        return;
    }

    printf("\n========== BILL RECORDS ==========");

    while (fscanf(fp, "%d|%f|%19[^\n]\n",
                  &b.patientId,
                  &b.charges,
                  b.status) != EOF)
    {
        printf("\n\nPatient ID      : %d", b.patientId);
        printf("\nCharges         : %.2f", b.charges);
        printf("\nPayment Status  : %s", b.status);
    }

    fclose(fp);
}

/* DIAGNOSIS SYSTEM */

void addDiagnosis()
{
    FILE *fp;
    struct Diagnosis d;

    fp = fopen("diagnosis.txt", "a");

    printf("\nEnter Patient ID: ");
    scanf("%d", &d.patientId);

    printf("Enter Diagnosis Report: ");
    scanf(" %[^\n]", d.report);

    fprintf(fp, "%d|%s\n",
            d.patientId,
            d.report);

    fclose(fp);

    printf("\nDiagnosis Added Successfully!\n");
}

void viewDiagnosis()
{
    FILE *fp;
    struct Diagnosis d;

    fp = fopen("diagnosis.txt", "r");

    if (fp == NULL)
    {
        printf("\nNo Diagnosis Records Found!\n");
        return;
    }

    printf("\n========== DIAGNOSIS RECORDS ==========");

    while (fscanf(fp, "%d|%99[^\n]\n",
                  &d.patientId,
                  d.report) != EOF)
    {
        printf("\n\nPatient ID   : %d", d.patientId);
        printf("\nReport       : %s", d.report);
    }

    fclose(fp);
}
