#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string address;
    string name;
    int age;
    double grade;

public:
    void setAddress(string &_Address)
    {
        address = _Address;
    }

    void setName(string &_Name)
    {
        if (_Name.length() >= 7 && _Name.length() <= 15)
        {
            name = _Name;
        }
        else
        {
            name = "Name must be between 7 and 15 Char";
        }
    }

    void setAge(int &_Age)
    {
        if (_Age >= 19 && _Age <= 27)
        {
            age = _Age;
        }
        else
        {
            age = -1;
        }
    }

    void setGrade(double &_Grade)
    {
        if (_Grade >= 0 && _Grade <= 100)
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

    double getGrade()
    {
        return grade;
    }

    void checkGPA()
    {
        if (grade > 90 && grade <= 100)
        {
            cout << "A" << endl;
        }
        else if (grade > 80 && grade <= 90)
        {
            cout << "B" << endl;
        }
        else if (grade > 70 && grade <= 80)
        {
            cout << "C" << endl;
        }
        else if (grade > 60 && grade <= 70)
        {
            cout << "D" << endl;
        }
        else if (grade >= 0 && grade <= 60)
        {
            cout << "F" << endl;
        }
    }

    void ShowStatus()
    {
        if (grade >= 60)
        {
            cout << "Success" << endl;
        }
        else
        {
            cout << "Failed" << endl;
        }
    }

    void printClassData()
    {
        cout << "Name: " << getName() << endl
             << "Address: " << getAddress() << endl
             << "Age: " << getAge() << endl
             << "Grade : " << getGrade() << endl
             << "Status :";
        ShowStatus();
        cout << "GPA : ";
        checkGPA();
    }
    void checkPassOrFail()
    {
        cout << "Name : " << getName() << endl;
        cout << "Status :";
        ShowStatus();
    }

    Student(string &_Name, string _Address, int _Age, double & _Grade)
    {
        setName(_Name);
        setAddress(_Address);
        setAge(_Age);
        setGrade(_Grade);
    }

    Student(string &_NAME, double &_GRADE)
    {
        setName(_NAME);
        setGrade(_GRADE);
    }
};

void EnterCout()
{
    cout << "Enter Name Address Age Grade " << endl;
}

int main()
{
    string name, address;
    int age;
    double grade;

    EnterCout();
    cin >> name >> address >> age >> grade;

    cout << "std1 " << endl;
    Student *std1 = new Student(name, address, age, grade);

    std1->printClassData();

    cout << " update value of name " << endl;
    string newName;
    cin >> newName;
    std1->setName(newName);
  

    cout << "FAst checking if the student passed or not" << endl;
    std1->checkPassOrFail();

    delete std1;

    return 0;
}