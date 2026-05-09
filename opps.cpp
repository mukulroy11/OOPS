#include <iostream>
#include <string>
using namespace std;

class Teacher {
    //properties//attributes
    string name;
    string dept;
    string subject;
    double salary;


    //methods//behaviour
    void changeDept(string newDept){
        dept = newDept;
    }
};