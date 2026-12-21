Inital Plan
I will create a C++17 program named sort_students.cpp that reads student records from student.txt. Each record contains a student's name, ID, and GPA.
I will use three parallel arrays named names, ids, and gpas to store the information. A loop will read each record from the file and store all three fields in the corresponding array positions.
I will use insertion sort to arrange the names in ascending alphabetical order. Whenever a name moves, its ID and GPA will move with it so the records stay together.
I will check that both the input and output files open successfully. After sorting, I will use fstream, iomanip, and setw to write the complete records into sorted_student.txt with aligned columns.
The expected final name order is Alex, Brian, John, Maria, and Zoe, with the original IDs and GPAs preserved.
