#include <string>
#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <windows.h>
#include <fstream>
using namespace std;

// ================= Parallel Arrays =================
string name[100];
float CNIC[100], matric[100], fsc[100];
int i = 0;
bool studentAdded = false;

// ================= Function Prototypes =================
void header();
void menu();
void color(int color);
void add_std();
void view_std();
void update_std();
void delete_std();
void search_std();
void calculate_merit();
void tempFileWrite();
void signUp(string &USERNAME, string &PASSWORD);
void login(string &USERNAME, string &PASSWORD);

int main ()
{ 
    string USERNAME, PASSWORD;
    int choice;

    SetConsoleOutputCP(CP_UTF8);
    system("CLS");

    signUp(USERNAME, PASSWORD);
    Sleep(2000);
    system("CLS");

    login(USERNAME, PASSWORD);
    Sleep(2000);
    system("CLS");

    header();
    menu();

    while(true){
        cout << "Enter the choice of the action you want to perform from the menu: ";
        cin >> choice;
        cin.ignore();

        if(choice == 1){
            add_std();
            header();
            menu();
        }
        else if (choice == 2){
            view_std();
            header();
        }
        else if (choice == 3){
            update_std();
            header();
            menu();
        }
        else if (choice == 4){
            delete_std();
            header();
            menu();
        }
        else if (choice == 5){
            search_std();
            header();
            menu();
        }
        else if (choice == 6){
            calculate_merit();
            header();
            menu();
        }
        else if (choice == 7)
        {
            system("CLS");
            cout << "C L O S I N G   A P P L I C A T I O N . . . . . ";
            Sleep(2000);
            break;
        }
        else
            cout << "Enter a valid choice number.";
    }
    return 0;
}

void color(int color)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void header()
{
    color(1);
    cout << "===========================================" << endl;
    cout << "||                                       ||" << endl;
    cout << "||  ██╗   ██╗ █████╗ ███╗   ███╗███████╗ ||" << endl;
    cout << "||  ██║   ██║██╔══██╗████╗ ████║██╔════╝ ||" << endl;
    cout << "||  ██║   ██║███████║██╔████╔██║███████╗ ||" << endl;
    cout << "||  ██║   ██║██╔══██║██║╚██╔╝██║╚════██║ ||" << endl;
    cout << "||  ╚██████╔╝██║  ██║██║ ╚═╝ ██║███████║ ||" << endl;
    cout << "||   ╚═════╝ ╚═╝  ╚═╝╚═╝     ╚═╝╚══════╝ ||" << endl;
    cout << "||                                       ||" << endl;
    cout << "===========================================" << endl;
    cout << endl;
    color(7);
}

void signUp(string &USERNAME, string &PASSWORD){
    color(6);
    cout << "------------------ SIGN IN -------------------" << endl;
    cout << "Enter your UserName: ";
    getline(cin, USERNAME);
    cout << "Enter Password: ";
    getline(cin, PASSWORD);
    color(2);
    system("CLS");
    cout << "User Created Successfully!" << endl;
    color(7);
}

void login(string &USERNAME, string &PASSWORD){
    color(6);
    cout << "------------------- LOG IN --------------------" << endl;
    string username, password;
    cout << "Enter your UserName: ";
    getline(cin, username);
    cout << "Enter Password: ";
    getline(cin, password);
    color(7);
    while (!(username == USERNAME && password == PASSWORD)){
        color(4);
        cout << "Invalid Credentials. Enter Valid Username or Password!!!" << endl;
        color(6);
        cout << "Enter your UserName: ";
        getline(cin, username);
        cout << "Enter Password: ";
        getline(cin, password);
        color(7);
    }
    system("CLS");
    color(2);
    cout << "Logged in Successfully!" << endl;
    cout << endl << "Loading Your Dashboard...." << endl;
    color(7);
}

void menu()
{
    color(8);
    cout << "|================ M e n u =================|" << endl;
    cout << "|            1. Add     Student            |" << endl;
    cout << "|            2. View    Student            |" << endl;
    cout << "|            3. Update  Student            |" << endl;
    cout << "|            4. Delete  Student            |" << endl;
    cout << "|            5. Search  Student            |" << endl;
    cout << "|            6. Calculate Merit            |" << endl;
    cout << "|            7. Exit                       |" << endl;
    cout << "|==========================================|" << endl;
    color(7);
}

void add_std()
{
    int n;
    color(2);
    cout << "How many students do you want to add? ";
    cin >> n;
    color(7);

    for(int count = 0; count < n; count++){
        cout << "Data of Student no. " << i+1 << endl;
        cout << "Enter Student Name: ";
        cin >> name[i];
        cout << "Enter Student CNIC: ";
        cin >> CNIC[i];
        cout << "Enter Student's Matric Marks: ";
        cin >> matric[i];
        cout << "Enter Student's FSc. Marks: ";
        cin >> fsc[i];
        cout << endl << "Successfully saved the data of student no. " << i+1 << endl << endl;
        Sleep(2000);
        i++;
    }

    tempFileWrite();
    system("CLS");
    studentAdded = true;
}

void view_std()
{
    if(studentAdded){
        for(int loop = 0; loop < i; loop++){
            cout << "Student Name: " << name[loop] << endl;
            cout << "Student CNIC: " << CNIC[loop] << endl;
            cout << "Student's Matric Marks: " << matric[loop] << endl;
            cout << "Student's FSc. Marks: " << fsc[loop] << endl;
            cout << endl;
        }
    }
    else {
        color(4);
        cout << "No Student Data Available. Please add student first." << endl;
        color(7);
        add_std();
    }
    Sleep(2000);
    color(8);
    cout << "Press Enter to continue...";
    color(7);
    cin.get();
    system("CLS");
}

void update_std(){
    float CNIC_to_update; 
    int index = -1;

    if(studentAdded){
        color(6);
        cout << "Enter the CNIC of the student whose data you want to update: ";
        cin >> CNIC_to_update;
        color(7);

        for(int loop = 0; loop < i; loop++){
            if(CNIC[loop] == CNIC_to_update){
                index = loop;
                break;
            }
        }

        if(index != -1){
            cout << "Enter new data for the student:" << endl;
            cout << "Enter Student Name: ";
            cin >> name[index];
            cout << "Enter Student CNIC: ";
            cin >> CNIC[index];
            cout << "Enter Student's Matric Marks: ";
            cin >> matric[index];
            cout << "Enter Student's FSc. Marks: ";
            cin >> fsc[index];
            color(2);
            cout << endl << "Successfully updated the data of student with CNIC " << CNIC_to_update << endl << endl;
            color(7);
            tempFileWrite();
        }
        else {
            color(4);
            cout << "Student with CNIC " << CNIC_to_update << " not found." << endl;
            color(7);
        }
    }
    else {
        cout << "No Student Data Available. Please add student first." << endl;
        add_std();
    }

    Sleep(2000);
    cout << "Press Enter to continue...";
    cin.get();
    system("CLS");
}

void delete_std(){
    float CNIC_to_delete; 
    int index = -1;

    if(studentAdded){
        cout << "Enter the CNIC of the student whose data you want to delete: ";
        cin >> CNIC_to_delete;

        for(int loop = 0; loop < i; loop++){
            if(CNIC[loop] == CNIC_to_delete){
                index = loop;
                break;
            }
        }

        if(index != -1){
            for(int loop = index; loop < i - 1; loop++){
                name[loop] = name[loop + 1];
                CNIC[loop] = CNIC[loop + 1];
                matric[loop] = matric[loop + 1];
                fsc[loop] = fsc[loop + 1];
            }
            i--;
            color(2);
            cout << endl << "Successfully deleted the data of student with CNIC " << CNIC_to_delete << endl << endl;
            color(7);
            tempFileWrite();
        }
        else {
            cout << "Student with CNIC " << CNIC_to_delete << " not found." << endl;
        }
    }
    else {
        cout << "No Student Data Available. Please add student first." << endl;
        add_std();
    }

    Sleep(2000);
    cout << "Press Enter to continue...";
    cin.get();
    system("CLS");
}

void search_std(){
    float CNIC_to_search; 
    int index = -1;

    if(studentAdded){
        cout << "Enter the CNIC of the student you want to search: ";
        cin >> CNIC_to_search;

        for(int loop = 0; loop < i; loop++){
            if(CNIC[loop] == CNIC_to_search){
                index = loop;
                break;
            }
        }

        if(index != -1){
            cout << endl << "Student found:" << endl;
            cout << "Student Name: " << name[index] << endl;
            cout << "Student CNIC: " << CNIC[index] << endl;
            cout << "Student's Matric Marks: " << matric[index] << endl;
            cout << "Student's FSc. Marks: " << fsc[index] << endl;
            cout << endl;
        }
        else {
            cout << "Student with CNIC " << CNIC_to_search << " not found." << endl;
        }
    }
    else {
        cout << "No Student Data Available. Please add student first." << endl;
        add_std();
    }

    Sleep(2000);
    cout << "Press Enter to continue...";
    cin.get();
    system("CLS");
}

void calculate_merit(){
    if(studentAdded){
        float merit[100];
        for(int loop = 0; loop < i; loop++){
            merit[loop] = (matric[loop] * 0.45) + (fsc[loop] * 0.55);
        }
        cout << "Merit List of Students:" << endl;
        for(int loop = 0; loop < i; loop++){
            cout << "Student Name: " << name[loop] << ", Merit: " << merit[loop] << endl;
        }
    }
    else {
        cout << "No Student Data Available. Please add student first." << endl;
        add_std();
    }

    Sleep(2000);
    cout << "Press Enter to continue...";
    cin.get();
    system("CLS");
}

void tempFileWrite()
{
    ofstream file("temp_students.txt");

    for (int j = 0; j < i; j++) {
        file << name[j] << " "
             << CNIC[j] << " "
             << matric[j] << " "
             << fsc[j] << "\n";
    }

    file.close();
}
