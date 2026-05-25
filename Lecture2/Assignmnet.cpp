#include <iostream>
#include <string>
#include <bits/stdc++.h>
using namespace std;

class Student
{
private:
    string address;
    string name;
    int age;
    double grade;

public:
    void setAddress(string _Address)
    {
        address = _Address;
    }

    void setName(string _Name)
    {
        if (_Name.length() >= 7 && _Name.length() <= 15)
        {
            name = _Name;
        }
        else
        {
            name = "name is too short";
        }
    }

    void setAge(int _Age)
    {
        if (_Age >= 19 && _Age <= 21)
        {
            age = _Age;
        }
        else
        {
            age = -1;
        }
    }

    void setGrade(int _Grade)
    {
        if (_Grade > 0 && _Grade < 100)
        {

            
            grade = _Grade;
        }
        else
        {
            grade = -1;
        }
    }

    string getName()
    {
        return name;
    }

    string getAddress()
    {
        return address;
    }

    int getAge()
    {
        return age;
    }

    int getGrade()
    {
        return grade;
    }

 void ShowStatus(){
    if(grade>=60)
    {
        cout<<"Success"<<endl;
    }
    else{
    cout<<"Failed"<<endl;
    }
}

    void printClassData()
{
    cout<<"Name: "<<getName()<<endl
    <<"Address: "<<getAddress()<<endl
    <<"Age: "<<getAge()<<endl
    <<"Grade : "<<getGrade()<<endl
    <<"Status :";
    ShowStatus();
}




Student(string _Name,string _Address,int _Age,int _Grade) {
        setName(_Name);
        setAddress(_Address);
        setAge(_Age);
        setGrade(_Grade);
       
    }


};


void EnterCout()
{
    cout<<"Enter Name Address Age Grade "<<endl;

}

int main()
{
    string name,address;
    int age;
    double grade;

    EnterCout();
    cin>>name>>address>>age>>grade;

    cout<<"std1 "<<endl;
    Student *std1 = new Student(name,address, age, grade);


    
    std1->printClassData();

    // cout<<"update value of name "<<endl;
    // string x;
    // cin>>x;
    // std1->setName(x);
    // std1->getName();

    // std1->printClassData();



    return 0;
}