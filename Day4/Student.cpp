#include <iostream>
#include <string>
using namespace std;

class Student
{

private:
    int age;
    string name;
    static int totalStudents;

    int *grade;

public:
    void setName(string _name)
    {
        name = _name;
    }

    string getName()
    {
        return name;
    }

    void setAge(int _age)
    {
        age = _age;
    }

    int getAge()
    {
        return age;
    }

    void setGrade(int *_grade)
    {
        grade = _grade;
    }

    int* getGrade()
    {
       // return *grade; //returns the ointer thats only on the 1st grade
        return grade;
    }

    static void setTotalStudents(int _totalStudents)
    {
        totalStudents = _totalStudents;
    }

    static int getTotalStudents()
    {
        return totalStudents;
    }

  
    Student(string _name) : Student(_name, 0, nullptr) {}

    Student(string _name, int _age) : Student(_name, _age, nullptr) {}

    Student(string _name, int *_grade) : Student(_name, 18, _grade)
    {

        for (int i = 0; i < 3; i++)
        {
            grade[i] = _grade[i];
        }
    }

    Student(int _age) : Student("Not Defined", _age, nullptr) {}

    Student(int *grade) : Student("Not Defined", 0, nullptr) {}

    Student(int _age, int *_grade) : Student("NOt defined ", _age, nullptr) {}

    // big constructor
    Student(string _name, int _age, int *_grade)
    {
        name = _name;
        age = _age;
       
 ++totalStudents;
        grade = new int[3];
        if (_grade)
        {
            for (int i = 0; i < 3; i++)
            {
                grade[i] = _grade[i];
            }
        }

        else
        {
            for (int i = 0; i < 3; i++)
            {
                grade[i] = 0;
            }
        }
    }

    void print()
    {
    }

    friend ostream &operator<<(ostream &output, Student std1);
    friend istream &operator>>(istream &input, Student &std1);

    // overload=
    void operator=(Student std1)
    {
        name = std1.name;
        age = std1.age;
        delete[] grade;
        grade = new int[3];

        for (int i = 0; i < 3; i++)
        {
            this->grade[i] = std1.grade[i];
        }
    }

    // copy constructor
    Student(Student &std1)
    {
        name = std1.name;
        age = std1.age;
        grade = new int[3];

        for (int i = 0; i < 3; i++)
        {
            this->grade[i] = std1.grade[i];
        }
    }

    ~Student()
    {
        --totalStudents;
        delete[] grade;
    }
};

int Student::totalStudents = 0;

// osteram

ostream &operator<<(ostream &output, Student std1)
{
    output << "Name: " << " Age " << " Grades Address  " << endl;

    cout << std1.name << " : " << std1.age << " : " << " : " << std1.grade << endl;
    cout << "Grades ";
    for (int i = 0; i < 3; i++)
    {
        cout << std1.grade[i] << " ";
    }
    cout << endl;
    return output;
}


istream &operator>>(istream &input, Student &std1)
{
    input>>std1.name>>std1.age;
    for(int i=0;i<3;i++){
        input>>std1.grade[i];
    }

    return input;

}

int main()
{

    int grades[3] = {32, 54, 76};
    Student std1(grades);
    // cout << std1;
    Student std2("asdas");
    Student std4(21, grades);
    // cout << std4;

    int mygrades[3] = {77, 88, 99};
    Student std5("mostafa", 22, mygrades);
    cout << std5;

    Student std8(21);
    // cout << std8;
 Student std82(21);
  Student std18(21);
   


      cout << "num of stds are " << Student::getTotalStudents()<<endl;

    return 0;
}