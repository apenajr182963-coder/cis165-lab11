Inital Plan
I will create a C++17 program named sort_students.cpp that reads student records from student.txt. Each record contains a student's name, ID, and GPA.
I will use three parallel arrays named names, ids, and gpas to store the information. A loop will read each record from the file and store all three fields in the corresponding array positions.
I will use insertion sort to arrange the names in ascending alphabetical order. Whenever a name moves, its ID and GPA will move with it so the records stay together.
I will check that both the input and output files open successfully. After sorting, I will use fstream, iomanip, and setw to write the complete records into sorted_student.txt with aligned columns.
The expected final name order is Alex, Brian, John, Maria, and Zoe, with the original IDs and GPAs preserved.

Test 1: Assigned five records
Input: Alex 1023 3.8, Maria 1044 3.2, John 1001 3.9, Zoe 1066 2.7, Brian 1033 3.6  
Expected: Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7
Actual: Same
Result: Same

Test 2: Already sorted record
Input: Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7
Expected: Same
Actual: Same
Result: Same


Test 3: Reversed alphabetical order
Input: Zoe 1066 2.7, Maria 1044 3.2, John 1001 3.9, Brian 1033 3.6, Alex 1023 3.8
Expected: Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7
Actual: Same
Result: Same

Test 4: My own records
Inputs: Oliver 2050 3.4, Emma 2070 3.9, Lucas 2010 3.1, Ava 2090 3.7, Noah 2030 3.5
Expected: Ava 2090 3.7, Emma 2070 3.9, Lucas 2010 3.1, Noah 2030 3.5, Oliver 2050 3.4
Actual: Same
Result: Same

Code Explanation
1. How do you read the three fields and keep each record together?
I use fstream to open student.txt. I read the name, ID, and GPA using the extraction operator. I store them in three parallel arrays. The same array position represents one complete student record. During sorting, I move all three values together.

2. What sorting algorithm did you use?
I used insertion sort. It starts with the second name and compares it with the names before it. For example, when the program reaches John, it compares John with Maria. Since John comes first alphabetically, Maria moves to the next position, and John is inserted before Maria. The IDs and GPAs move along with the names.

3. How do already sorted and reverse-ordered files work?
The insertion sort compares each name with the names before it. If the file is already sorted, no unnecessary movements are needed. If the file is in reverse order, the loop moves larger names to the right until each name reaches its correct alphabetical position.

4. How do fstream, setw, working directory, and file checks affect the result?
fstream allows the program to read the input file and write the output file. setw creates consistent column spacing. The working directory determines where the program looks for student.txt and creates sorted_student.txt. File-open checks prevent the program from continuing when a required file cannot be opened.

I used fixed and setprecision(1) to display each GPA with one decimal place.

Optional GPA Average
The average GPA extension was not included in my base program.




