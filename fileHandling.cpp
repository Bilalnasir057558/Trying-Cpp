/*
File handling is used to store data permanently in a computer. Using file handling we can store our data in secondary memory (Hard disk).
How to achieve the File Handling
For achieving file handling we need to follow the following steps:-
 STEP 1-Naming a file
 STEP 2-Opening a file
 STEP 3-Writing data into the file
 STEP 4-Reading data from the file
 STEP 5-Closing a file.
 The sequence of bytes given as input to the executing program and the sequence of bytes that comes as output from the executing program are called stream.
In other words, streams are nothing but the flow of data in a sequence.
In C++, files are mainly dealt by using three classes fstream, ifstream, ofstream available in fstream headerfile. 
ofstream: Stream class to write on files 
ifstream: Stream class to read from files 
fstream: Stream class to both read and write from/to files.

#include<iostream>
#include<fstream>
using namespace std;
int main() {
    ofstream fout;
    string line;

    // by default ios::out mode, automatically deletes
    // the content of file. To append the content, open in ios:app
    // fout.open("sample.txt", ios::app)
    fout.open("text.txt");

    // Execute a loop If file successfully opened
    while(fout) {

        // Read a Line from standard input
        getline(cin, line);

        // Press -1 to exit
        if(line == "-1") break;

        // Write line in file
        fout<< line << endl;
    }

    // Close the File
    fout.close();

    // Creation of ifstream class object to read the file
    ifstream fin;

    // by default open mode = ios::in mode
    fin.open("text.txt");

    // Execute a loop until EOF (End of File)
    while(getline(fin, line)) {

        // Print line (read from file) in Console
        cout<< line << endl;
    }

    // Close the file
    fin.close();
    return 0;
}

#include<iostream>
#include<fstream>
using namespace std;
int main() {
    fstream fio;
    string line;
    fio.open("text.txt", ios::trunc | ios::in | ios::out);
    while(fio) {
        getline(cin, line);
        if(line == "-1") break;
        fio<< line << endl;
    }
    // point read pointer at beginning of file
    fio.seekg(0, ios::beg);

    while(fio) {
        getline(fio, line);
        cout<< line << endl;
    }

    fio.close();
    return 0;
}

// Q: write a single file handling program in c++ to writing data on a file.
#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main() {
    ofstream fout;
    fout.open("text.txt");

    if(!fout) {
        cerr << "Error opening file!" << endl;
        return 1;
    }
    string line;
    int i = 0;
    cout<< "Enter 5 lines of text:" << endl;
    while(i < 5) {
        getline(cin, line);
        fout<< line << endl;
        i++;
    }
    fout.close();
    cout<< "Text successfully written to Text.txt" << endl;
    return 0;
}

// Q: WA C++ file handling program to read data from the file called student.doc
#include<iostream>
#include<fstream>
using namespace std;
int main() {
    int rno, fee;
    char name[50];
    
    ifstream fin("student.docx");
    fin>> rno >> name >> fee;
    fin.close();
    cout<< rno << "\t" << name << "\t" << fee << endl;
    return 0;
}
*/