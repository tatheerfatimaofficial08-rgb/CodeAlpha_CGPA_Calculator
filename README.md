# CGPA Calculator

## About the Project

This is a simple CGPA Calculator built using C++.

The purpose of this project is to help students calculate their semester GPA and overall CGPA without doing the calculations manually.

The program takes information about a student's courses, calculates the grade points, and displays the final results.

This project was developed as part of my **CodeAlpha C++ Programming Internship**.

## What Does This Program Do?

Imagine you are a student taking 5 courses in one semester.

You have different grades and credit hours for each course. Instead of calculating everything yourself, this program does the work for you.

It can:

- Ask how many courses you have.
- Take the grade of each course.
- Take the credit hours of each course.
- Calculate grade points for every course.
- Calculate your total credit hours.
- Calculate your semester GPA.
- Take your previous CGPA and completed credit hours.
- Calculate your updated overall CGPA.
- Display the details of every course.

## How Does It Calculate GPA?

First, the program multiplies each course grade by its credit hours.

**Grade Points = Grade × Credit Hours**

Then, it adds all the grade points and divides them by the total credit hours.

**Semester GPA = Total Grade Points ÷ Total Credit Hours**

To calculate the overall CGPA, the program also considers your previous academic record.

**Overall CGPA = Total Cumulative Grade Points ÷ Total Cumulative Credit Hours**

## Technologies Used

- C++
- Visual Studio Code
- GCC Compiler (MinGW/MSYS2)

## C++ Concepts Used

While building this project, I used:

- Variables to store grades and credit hours.
- `cin` and `cout` for taking input and displaying results.
- `for` loops to process multiple courses.
- `if` statements to perform calculations safely.
- Vectors to store course grades and credit hours.
- Arithmetic operations to calculate GPA and CGPA.
- Input validation to prevent invalid grades and credit hours.

## How to Run the Project

1. Download or clone this repository.
2. Open the project folder in VS Code.
3. Open the terminal.
4. Compile the program using:

   `g++ main.cpp -o main`

5. Run the program using:

   `.\main`

6. Enter your course details when asked.

## Example

Suppose a student has the following results:

| Course | Grade | Credit Hours |
|---|---:|---:|
| Programming | 3.5 | 3 |
| Mathematics | 4.0 | 3 |

The program calculates:

- Total Credit Hours: 6
- Total Grade Points: 22.50
- Semester GPA: 3.75

If this is the student's first semester, the overall CGPA will also be 3.75.

## What I Learned

Through this project, I practised using C++ to solve a real-world problem.

I learned how to:
- Take and process user input.
- Use loops to handle multiple courses.
- Store information using vectors.
- Perform weighted GPA calculations.
- Validate user input.
- Organise a program into clear sections.

## Project Status

Completed as part of the CodeAlpha C++ Programming Internship.

---

**Developed by:** Rafia