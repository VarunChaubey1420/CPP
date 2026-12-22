#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> students;
    students[101] = "Aman";
    students[102] = "Rahul";
    students[103] = "Priya";
    students[104] = "Riya";
    cout << "Student Records:\n";
    map<int, string>::iterator it;
    for (it = students.begin(); it != students.end(); it++) {
        cout << it->first << " : "
             << it->second << endl;
    }
    cout << "\nSearching for Roll No. 102:\n";
    if (students.find(102) != students.end()) {
        cout << "Student Found: " << students[102];
    } else {
        cout << "Student Not Found";
    }
    return 0;
}