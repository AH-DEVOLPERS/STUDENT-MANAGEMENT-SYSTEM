#include <iostream>
# include "menu.h"
# include "student.h"
# include<iomanip>
using namespace std;

int main()
{
      cout<< "\n====================================\n";
    cout <<       "STUDENT MANAGEMENT SYSTEM       \n"     ;
    cout <<   "==================================== \n";


    cout<< " SHOW THE MENU "<< endl ;
       int choice ,searchid ;
       int i ,a;
       bool found ;

Student students [100] ;
     int count=0 ; 

     loadStudents(students, count);

     do {
     showMenu(); 
       cin >> choice  ;
    switch ( choice ) {
       // ================================================== case 1 ===============================================
        case 1 :

         if (count<100){
       students[count].getInfo();
        count++;

        cout<<"STUDENT CREATED SUCCESFULLY"<<endl ;
         }
         else {
          cout<<"CLASS LIMIT IS REACHED " << endl ;
         }
        break ;
        //================================================== case 2 ========================================
        case 2 : 

        if(count != 0){
        cout << "======================================================================" << endl; 
        cout << left
     << setw(10) << "ID"
     << setw(20) << "NAME"
     << setw(8)  << "AGE"
     << setw(15) << "DEPARTMENT"
     << setw(12) << "SEMESTER"
     << setw(8)  << "CGPA" << endl; 
      cout << "======================================================================" << endl; 
        for (i=0 ; i<count ;i++){
         students[i].displayInfo() ; 

        }
      }
      else {
        cout<<"YOU HAVE NO STUDENTS REGISTERED YET " <<endl ;
      }
        saveStudents(students, count);

        break ;
       //============================================== case 3 =====================================
        case 3 :
        
        found = false ;
        cout << "ENTER YOUR ID ";
        cin >> searchid ;
        for (i=0 ;i<count;i++) {
          if(searchid==students[i].id){ 
           students[i].displayInfo() ;
           found =true ;
            break ;
          }
          
        }
         if(!found){
            cout << "YOUR ID IS NOT MATCHED " <<endl ;
          } 
          
         break ;
         //================================================== case 4 =====================================
       case 4  :

        found =false ;
        cout << "ENTER YOUR ID ";
        cin >> searchid ;
        for (i=0 ;i<count;i++) {
          if(searchid==students[i].id){ 
           students[i].getInfo() ;
           found =true ;
           cout<<"STUDENT UPDATED SUCCESFULLY"<<endl ;
           break ;
           }
          
        }
         if(!found  ){
            cout << "YOUR ID IS NOT MATCHED " <<endl ;
          } 
          saveStudents(students, count);
        break ;
       //============================================== case 5 ======================================== 
       case 5  :

       found =false ;
        cout << "ENTER YOUR ID ";
        cin >> searchid ;
        for (i=0 ;i<count;i++) {
          if(searchid==students[i].id){ 
           for(a= i ; a<count-1 ; a++){
             students[a] = students[a+1] ;
             
           }
           count-- ;
           found =true ;
           cout<<"STUDENT DELETED SUCCESSFULY "<<endl ;
           break ;
           }
          
        }
         if(!found  ){
            cout << "YOUR ID IS NOT MATCHED " <<endl ;
          } 
          saveStudents(students, count);
        break ;
        // ============================================== case 6 =====================================
        case 6  :

        cout << " \nEXIT  \n";
        break ;

        default :
        cout<< " YOU ENTERED THE WRONG NUMBER "<< endl ;

    cout<<  "\n" ;
    }
  } while ( choice !=6 ) ;

  
    return 0;
}