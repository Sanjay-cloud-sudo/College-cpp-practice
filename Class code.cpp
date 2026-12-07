// C++ program to display the CGPA and attendance of students based on their name and enrollment number
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string i;
    string name;
    string Name_arr[5]={"Indra","Mausam","Harshita","Akshat","Sanjay"};
    string Enrollement_number_arr[5]={"BT1R26O1022","BTIR26O1036","BTIR26O1018","BTIR26O1001","BTIR26O1061"};
    float CGPA_arr[5]={9.3,8.3,8.0,4.0,3.3};
    float overall_attendance_arr[5]={97,90.4,50,40,80};
    string Subject_arr[5]={"Maths","Electronics System","Problem solving and Programming","Foundation of AI and Robotics","Digital Logic Design"};
    float Individual_subject_attendance_arr[5][5]={{100,95.3,100,90.7,98},{90,80.9,85.6,78,95},{93,82.3,79.3,88.5,85},{70.3,60,78.6,40,81},{70,61.3,55,30,68.7}};
    cout<<"Enter the name of student: ";
    cin>>name;
    cout<<"Enter the Enrollement number: ";
    cin>>i; 
    if (name=="Indra")
    {
        if (i=="BTIR26O1022")
        {
            cout<<"CGPA: "<<CGPA_arr[0]<<endl;
            cout<<"Overall Attendance: "<<overall_attendance_arr[0]<<"%"<<endl;
            cout<<"Subject-wise Attendance: "<<endl;
            cout<<Individual_subject_attendance_arr[0][0]<<"% in "<<Subject_arr[0]<<endl;
            cout<<Individual_subject_attendance_arr[0][1]<<"% in "<<Subject_arr[1]<<endl;
            cout<<Individual_subject_attendance_arr[0][2]<<"% in "<<Subject_arr[2]<<endl;
            cout<<Individual_subject_attendance_arr[0][3]<<"% in "<<Subject_arr[3]<<endl;
            cout<<Individual_subject_attendance_arr[0][4]<<"% in "<<Subject_arr[4]<<endl;
        }
        else
        {
            cout<<"Invalid Enrollement Number or Name"<<endl;
        }
    }
    else if (name=="Mausam")
    {
        if (i=="BTIR26O1036")
        {
        cout<<"CGPA: "<<CGPA_arr[1]<<endl;
        cout<<"Overall Attendance: "<<overall_attendance_arr[1]<<"%"<<endl;
        cout<<"Subject-wise Attendance: "<<endl;
        cout<<Individual_subject_attendance_arr[1][0]<<"% in "<<Subject_arr[0]<<endl;
        cout<<Individual_subject_attendance_arr[1][1]<<"% in "<<Subject_arr[1]<<endl;
        cout<<Individual_subject_attendance_arr[1][2]<<"% in "<<Subject_arr[2]<<endl;
        cout<<Individual_subject_attendance_arr[1][3]<<"% in "<<Subject_arr[3]<<endl;
        cout<<Individual_subject_attendance_arr[1][4]<<"% in "<<Subject_arr[4]<<endl;
        }
        else
        {
        cout<<"Invalid Enrollement Number or Name"<<endl;
        }
    }
    else if (name=="Harshita")
    {
        if (i=="BTIR26O1018")
        {
        cout<<"CGPA: "<<CGPA_arr[2]<<endl;
        cout<<"Overall Attendance: "<<overall_attendance_arr[2]<<"%"<<endl;
        cout<<"Subject-wise Attendance: "<<endl;
        cout<<Individual_subject_attendance_arr[2][0]<<"% in "<<Subject_arr[0]<<endl;
        cout<<Individual_subject_attendance_arr[2][1]<<"% in "<<Subject_arr[1]<<endl;
        cout<<Individual_subject_attendance_arr[2][2]<<"% in "<<Subject_arr[2]<<endl;
        cout<<Individual_subject_attendance_arr[2][3]<<"% in "<<Subject_arr[3]<<endl;
        cout<<Individual_subject_attendance_arr[2][4]<<"% in "<<Subject_arr[4]<<endl;
        }
        else
        {
        cout<<"Invalid Enrollement Number or Name"<<endl;
        }
    }
    else if (name=="Akshat")
    {
        if (i=="BTIR26O1001")
        {
        cout<<"CGPA: "<<CGPA_arr[3]<<endl;
        cout<<"Overall Attendance: "<<overall_attendance_arr[3]<<"%"<<endl;
        cout<<"Subject-wise Attendance: "<<endl;
        cout<<Individual_subject_attendance_arr[3][0]<<"% in "<<Subject_arr[0]<<endl;
        cout<<Individual_subject_attendance_arr[3][1]<<"% in "<<Subject_arr[1]<<endl;
        cout<<Individual_subject_attendance_arr[3][2]<<"% in "<<Subject_arr[2]<<endl;
        cout<<Individual_subject_attendance_arr[3][3]<<"% in "<<Subject_arr[3]<<endl;
        cout<<Individual_subject_attendance_arr[3][4]<<"% in "<<Subject_arr[4]<<endl;
        }
        else
        {
        cout<<"Invalid Enrollement Number or Name"<<endl;
        }   
    }
    else if (name=="Sanjay")
    {
        if (i=="BTIR26O1061")
        {
        cout<<"CGPA: "<<CGPA_arr[4]<<endl;
        cout<<"Overall Attendance: "<<overall_attendance_arr[4]<<"%"<<endl;
        cout<<"Subject-wise Attendance: "<<endl;
        cout<<Individual_subject_attendance_arr[4][0]<<"% in "<<Subject_arr[0]<<endl;
        cout<<Individual_subject_attendance_arr[4][1]<<"% in "<<Subject_arr[1]<<endl;
        cout<<Individual_subject_attendance_arr[4][2]<<"% in "<<Subject_arr[2]<<endl;
        cout<<Individual_subject_attendance_arr[4][3]<<"% in "<<Subject_arr[3]<<endl;
        cout<<Individual_subject_attendance_arr[4][4]<<"% in "<<Subject_arr[4]<<endl;
        }
        else
        {
        cout<<"Invalid Enrollement Number or Name"<<endl;
        }
    }
    return 0;
}