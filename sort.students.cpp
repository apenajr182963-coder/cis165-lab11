#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    const int MAX_STUDENTS = 100;

    string names[MAX_STUDENTS];
    int ids[MAX_STUDENTS];
    double gpas[MAX_STUDENTS];

    int student_count = 0;

    // Open the input file.
    fstream input_file("student.txt", ios::in);
    if (!input_file.is_open())
    {
        cout << "Error: Could not open student.txt." << endl;
        return 1;
    }

    // Read each student's name, ID, and GPA.
    while (student_count < MAX_STUDENTS &&
           input_file >> names[student_count]
                      >> ids[student_count]
                      >> gpas[student_count])
    {
        student_count++;
    }

    input_file.close();

    // Open the output file.
    fstream output_file("sorted_student.txt", ios::out);
    if (!output_file.is_open())
    {
        cout << "Error: Could not open sorted_student.txt."
             << endl;
        return 1;
    }

    // Insertion sort: arrange students alphabetically.
    for (int i = 1; i < student_count; i++)
    {
        string current_name = names[i];
        int current_id = ids[i];
        double current_gpa = gpas[i];

        int j = i - 1;

        // Move larger names one position to the right.
        while (j >= 0 && names[j] > current_name)
        {
            names[j + 1] = names[j];
            ids[j + 1] = ids[j];
            gpas[j + 1] = gpas[j];
           j--;
        }

        // Insert the complete student record.
        names[j + 1] = current_name;
        ids[j + 1] = current_id;
        gpas[j + 1] = current_gpa;
    }

    // Write sorted records with aligned columns.
    output_file << left
                << setw(15) << "Name"
                << setw(12) << "ID"
                << setw(10) << "GPA"
                << endl;

    output_file << "-------------------------------------"
                << endl;

    for (int i = 0; i < student_count; i++)
    {
          output_file << left
                    << setw(15) << names[i]
                    << setw(12) << ids[i]
                    << fixed << setprecision(1)
                    << setw(10) << gpas[i]
                    << endl;
    }

    output_file.close();

    cout << "Sorting completed successfully." << endl;
    cout << "Number of student records: "
         << student_count << endl;
    cout << "Results saved to sorted_student.txt." << endl;

    return 0;
}
