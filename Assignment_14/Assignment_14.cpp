#include <iostream>
#include <fstream>
#include <string>
using namespace std;
void addEmployee()
{
    string empCode, empName, empDept, empRole;
    cout << "Enter employee ID: ";
    getline(cin, empCode);
    cout << "Enter full name: ";
    getline(cin, empName);
    cout << "Enter department: ";
    getline(cin, empDept);
    cout << "Enter designation: ";
    getline(cin, empRole);
    ofstream recordFile("employee_details.txt", ios::app);
    if (!recordFile) {
       cout << "Could not open the file for writing.\n";
        return;
    }
    recordFile << empCode << " | " << empName << " | "
        << empDept << " | " << empRole << '\n';
    recordFile.close();
    if (recordFile)
        cout << "Employee record saved.\n";
    else
        cout << "Could not save the record.\n";
}
void displayEmployees()
{
    ifstream recordFile("employee_details.txt");
    if (!recordFile)
    {
        cout << "Could not open the employee file. Add a record first.\n";
        return;
    }
    cout << "\nID | Name | Department | Designation\n";
    string record;
    while (getline(recordFile, record))
    {
        cout << record << '\n';
    }
    recordFile.close();
}
int main()
{
    string option;
    while (true)
    {
        cout << "\n1. Add employee\n"
           << "2. Display employees\n"
           << "3. Exit\n"
           << "Enter your choice: ";
        if (!getline(cin, option) || option == "3")
          break;
        if (option == "1")
          addEmployee();
        else if (option == "2")
          displayEmployees();
        else
          cout << "Please enter 1, 2, or 3.\n";
    }
    return 0;
}
