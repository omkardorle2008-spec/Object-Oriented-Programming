#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int roll;
    string name;
    float marks;

    // Writing student details into a file
    ofstream file("student.txt", ios::app);//class-ofstream file-obj 

    cout << "Enter Roll Number: ";
    cin >> roll;

    cout << "Enter Student Name: ";
    cin >> ws;
    getline(cin, name);

    cout << "Enter Marks: ";
    cin >> marks;

    file << roll << endl;
    file << name << endl;
    file << marks << endl;
    file.close();

    cout << "\nStudent record saved successfully!" << endl;

    // Reading student details from the file
    ifstream readFile("student.txt");

    cout << "\nStudent Records:" << endl;

    while (readFile >> roll)
    {
        readFile >> ws;
        getline(readFile, name);
        readFile >> marks;

        cout << "\nRoll Number: " << roll;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    readFile.close();
    return 0;
}

/*Concept	In your program

Header file for file handling	 #include <fstream>
Writing stream class	         ofstream
Reading stream class	         ifstream
Writing object	                 file
Reading object	                 readFile
File name	                     student.txt
File opening mode	             ios::app
Integer variable	             roll
String variable	                 name
Float variable	                  marks
Member function	                  close()
Loop	while
Input function                    g etline()
*/
