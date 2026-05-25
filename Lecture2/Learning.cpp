#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    string name;
    int age;
    double salary;

public:
    void setName(string _Name)
    {
        name = _Name;
    }
    int setAge(int _Age)
    {
        if (_Age > 20 && _Age < 31)
        {

            return age = _Age;
        }
        else
        {
            return age = -1 ;
        }
    }
    void setSalary(double _Salary)
    {
        if (_Salary < 200)
        {
            salary = 30000;
        }
        else
        {
            salary = _Salary;
        }
    }

    string getName()
    {
        return name;
    }

    int getAge()
    {
        return age;
    }

    double getSalary()
    {
        return salary;
    }
    void printClass()
    {
        cout << "Salary: " << getSalary() << endl
             << " Age: " << getAge() << endl
             << "Name: " << getName();
    }

    Employee( string _Name, int _Age,double _Salary)
    {
        setAge(_Age);
        setName(_Name);
        setSalary(_Salary);
    }
};

void PrintoutPut()
{
    cout << "Enter Name Age Salary of employee " << endl;
}

int main()
{
    
    string Name;
    int Age, salary;

    PrintoutPut();

    cin >> Name >> Age >> salary;
Employee *emp1 = new Employee(Name,Age,salary);

    // emp1->setAge(Age);
    // emp1->setSalary(salary);
    // emp1->setName(Name);

    // cout<<"Get : Age"<<emp1->getAge()<<" Salary " <<emp1->getSalary()<<" Name "<<emp1->getName();
    emp1->printClass();

  //  Employee *emp2 = new Employee();

    return 0;
}