#include<string>
using namespace std ;

class Student {

   private :

    string name;
    int age;
    string department;
    int semester;
    float cgpa;
public :

    int id;
    void getInfo();
    void displayInfo(); 

    //get function for save students 
    string getname ();
    int getage ();
    string getdepartment();
    int getsemester ();
    float getcgpa ();

    // set function for load students 
    void setName(string n);
    void setAge(int a);
    void setDepartment(string d);
    void setSemester(int s);
    void setCgpa(float c);

} ; 
// Normal function prototypes
void saveStudents(Student students[], int count);
void loadStudents(Student students[], int &count);