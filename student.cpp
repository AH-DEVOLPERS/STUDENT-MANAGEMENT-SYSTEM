#include <iostream>
#include  "student.h"
# include <iomanip> 
# include <fstream>
#include"student.txt"
using namespace std;


void Student :: getInfo(){
    cout<<"ENTER YOUR NAME "<<endl ;
    cin.ignore();
    getline(cin, name ) ;
     
    cout<<"ENTER YOUR ID "<<endl ;
    cin>> id ;
     
    cout<<"ENTER YOUR AGE "<<endl ;
    cin>> age ;
     
    cout<<"ENTER YOUR DEPARTMENT  "<<endl ;
    cin>> department ;
     
    cout<<"ENTER YOUR SEMESTER "<<endl ;
    cin>> semester ;
     
    cout<<"ENTER YOUR CGPA  "<<endl ;
    cin>> cgpa ;
     

} 
void Student :: displayInfo (){
      cout << left
     << setw(10) << id
     << setw(20) << name
     << setw(8)  << age
     << setw(15) << department
     << setw(12) << semester
     << setw(8)  << cgpa
     << endl;
}         // get functions
    string Student ::   getname (){
         return name ;
    };
    int Student ::  getage (){
        return age ;
    };
    string Student ::  getdepartment(){
        return department ;

    };
    int Student ::  getsemester(){
        return semester;
    };
    float Student ::  getcgpa (){
        return cgpa ;
    };
        
    //set functions 
    void Student::setName(string n)
    {
    name = n;
    }

    void Student::setAge(int a)
    {
    age = a;
    }

    void Student::setDepartment(string d)
    {
    department = d;
    }

    void Student::setSemester(int s)
    {
    semester = s;
    }

    void Student::setCgpa(float c)
    {
    cgpa = c;
    }

void saveStudents(Student students[], int count)
{
    int i;
     ofstream fout  ("student.txt") ;
   for(i = 0; i < count; i++)
{
    fout << students[i].id <<endl ;
    fout << students[i].getname() <<endl ;
    fout << students[i].getage() <<endl ;
    fout << students[i].getdepartment() <<endl ;
    fout << students[i].getsemester() <<endl ;
    fout << students[i].getcgpa() <<endl ;
}

   fout.close();
}

void loadStudents(Student students[], int &count)
{
    ifstream fin("students.txt");

    count = 0;

    int id;
    string name;
    int age;
    string department;
    int semester;
    float cgpa;

    while (fin >> id >> name >> age >> department >> semester >> cgpa)
    {
        students[count].id = id;
        students[count].setName(name);
        students[count].setAge(age);
        students[count].setDepartment(department);
        students[count].setSemester(semester);
        students[count].setCgpa(cgpa);

        count++;
    }

    fin.close();
}