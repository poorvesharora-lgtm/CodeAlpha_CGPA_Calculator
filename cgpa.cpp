
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int subjects;

    cout << "===========CGPA CALCULATOR ==============\n";
    cout << "Enter number of subjects:";
    cin >> subjects;

    if (subjects <= 0)
    {
        cout << "Invalid number of subjects!";
        return 0;
    }

    string subjectName;
    float grade, credit;
    float totalGradePionts = 0;
    float totalCredits = 0;

    for (int i = 1; i <= subjects; i++)
    {
        cout << "\n---- Subject" << i << "-----\n";

        cout << "Enter your subject name:";
        cin >> subjectName;

        cout << "Enter your grade (0-10):";
        cin >> grade;

        while (grade < 0 || grade > 10)
        {
            cout << "Invalid grade! Enter between 0 and 10:";
            cin >> grade;
        }

        cout << "Enter your credit hours:";
        cin >> credit;

        while (credit <= 0)
        {
            cout << "Invalid credit! Enter positive value:";
            cin >> credit;
        }

        totalGradePionts += grade * credit;
        totalCredits += credit;
    }

    float cgpa = totalGradePionts / totalCredits;

    cout << "\n=========== RESULT ==============\n";
    cout << "Total credits:" << totalCredits << endl;

    cout << fixed << setprecision(2);
    cout << "Final CGPA:" << cgpa << endl;

    cout << "======================================\n";

    return 0;
}
