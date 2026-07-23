// #include <iostream>
// #include <string>
// using namespace std;

// class Student
// {

// private:
//     int age;
//     string name;
//     int *grade;
//     int static Students_num;

// public:
//     void setAge(int _age)
//     {
//         age = _age;
//     }

//     int getAge()
//     {
//         return age;
//     }

//     void setName(string _name)
//     {
//         name = _name;
//     }

//     string getName()
//     {
//         return name;
//     }

//     void setGrade(int *_grade)
//     {
//         grade = _grade;
//     }

//     int *getGrade()
//     {
//         return grade;
//     }

//     static void setStudentNum(int _Students_num)
//     {
//         Students_num = _Students_num;
//     }

//     static int getStudentNum()
//     {
//         return Students_num;
//     }

//     //default constructor
//     Student() 
//     {
//         Students_num++;
//     }


//     //big constructor
//     Student(string _name, int _age, int *_grade)
//     {
//         this->name = _name;
//         this->age = _age;

//         grade = new int[3];
//         if (_grade)
//         {
//             for (int i = 0; i < 3; i++)
//             {
//                 this->grade[i] = _grade[i];
//             }
//         }

//         else
//         {
//             for (int i = 0; i < 3; i++)
//             {
//                 this->grade[i] = 0;
//             }
//         }
//     }

//     void operator=(Student std)
//     {
//         this->age = std.age;
//         this->name = std.name;
//         grade = new int[3];
//         for (int i = 0; i < 3; i++)
//         {
//             grade[i] = std.grade[i];
//         }
//     }

//     // copy constructor
//     Student(Student &std)
//     {
//         this->age = std.age;
//         this->name = std.name;
//         grade = new int[3];
//         for (int i = 0; i < 3; i++)
//         {
//             grade[i] = std.grade[i];
//         }
//     }

//     ~Student()
//     {
//         delete[] grade;
//         Students_num--;
//     }

//     friend ostream &operator<<(ostream &output, Student std);
//     friend istream &operator>>(istream &input, Student &std);
// };

// ostream &operator<<(ostream &output, Student std)
// {
//     output << "Name: " << std.name << " Age: " << std.age << " Grade Address: " << std.grade << endl;
//     output << "Grades : " << endl;

//     for (int i = 0; i < 3; i++)
//     {
//         cout << std.grade[i] << " ";
//     }

//     return output;
// }

// istream &operator>>(istream &input, Student &std)
// {
//     input >> std.name >> std.age;

//     for (int i = 0; i < 3; i++)
//     {
//         cin >> std.grade[i];
//     }

//     return input;
// }
// int Student::Students_num = 0;

// int main()
// {
// int marks[3] = {12, 45, 78};
//     Student    std1("sad", 12, marks);
    

  

//             cout<< "Num of Students " << Student::getStudentNum();

//     return 0;
// }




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

    // FIX: deep-copy instead of aliasing the external pointer,
    // otherwise the destructor's delete[] can double-free or
    // delete memory this object doesn't own.
    
    void setGrade(int *_grade)
    {
        for (int i = 0; i < 3; i++)
        {
            grade[i] = _grade[i];
        }
    }

    int getGrade()
    {
        return *grade;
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

    // Redundant copy loop removed: the big constructor already
    // deep-copies _grade when it's non-null.
    Student(string _name, int *_grade) : Student(_name, 18, _grade) {}

    Student(int _age) : Student("Not Defined", _age, nullptr) {}

    // FIX: was delegating with nullptr, silently dropping the
    // grades that were passed in.
    Student(int *grade) : Student("Not Defined", 0, grade) {}

    // FIX: same bug — _grade was never forwarded.
    Student(int _age, int *_grade) : Student("Not defined", _age, _grade) {}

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

    friend ostream &operator<<(ostream &output, const Student &std1);
    friend istream &operator>>(istream &input, Student &std1);

    // overload =
    // FIX: return Student& to allow chaining (a = b = c),
    // and guard against self-assignment (s = s), which would
    // otherwise delete grade and then read from the same freed pointer.
    Student &operator=(const Student &std1)
    {
        if (this == &std1)
            return *this;

        name = std1.name;
        age = std1.age;
        delete[] grade;
        grade = new int[3];

        for (int i = 0; i < 3; i++)
        {
            this->grade[i] = std1.grade[i];
        }

        return *this;
    }

    // copy constructor
    // FIX: take const reference so it also works with const objects/temporaries.
    Student(const Student &std1)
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

// FIX: take Student by const reference instead of by value (avoids an
// unnecessary deep copy on every cout << std), and FIX: actually write
// to `output` instead of hardcoded `cout` so the operator works with
// any ostream (files, stringstreams, etc.), not just cout.
ostream &operator<<(ostream &output, const Student &std1)
{
    output << "Name: " << " Age " << " Grades Address  " << endl;

    output << std1.name << " : " << std1.age << " : " << " : " << std1.grade << endl;
    output << "Grades ";
    for (int i = 0; i < 3; i++)
    {
        output << std1.grade[i] << " ";
    }
    output << endl;
    return output;
}

istream &operator>>(istream &input, Student &std1)
{
    input >> std1.name >> std1.age;
    for (int i = 0; i < 3; i++)
    {
        input >> std1.grade[i];
    }

    return input;
}

int main()
{

    int grades[3] = {32, 54, 76};
    Student std1(grades);
    cout << std1; // now correctly shows 32 54 76, not 0 0 0

    Student std2("asdas");
    Student std4(21, grades);
    cout << std4; // now correctly shows 32 54 76, not 0 0 0

    int mygrades[3] = {77, 88, 99};
    Student std5("mostafa", 22, mygrades);
    cout << std5;

    Student std8(21);
    Student std82(21);
    Student std18(21);

    cout << "num of stds are " << Student::getTotalStudents() << endl;

    return 0;
}