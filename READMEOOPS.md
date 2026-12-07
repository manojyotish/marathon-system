# Marathon Runner Timing & Rank Board

**Project ID:** P173\
**Domain:** Sports Management\
**Language:** C++ (C++11 or later)

## 1. Project Overview

The Marathon Runner Timing & Rank Board is a simple console-based C++
project. It stores runner details, sorts their finishing times, and
displays the overall and category-wise rankings.

Each runner has: - Runner ID - Runner name - Age category - Finishing
time in minutes

The runner with the lowest finishing time gets Rank 1.

## 2. Project Objectives

-   Store runner details using an array of objects.
-   Use a function template to sort finishing times.
-   Generate overall and category-wise rankings.
-   Use constructors to assign default values.
-   Display the final rank boards.

## 3. Main Features

1.  Stores details of up to 50 runners.
2.  Uses a `Runner` class to store runner information.
3.  Uses a default constructor to initialize values.
4.  Uses a function template named `sortAscending()` to sort times.
5.  Displays an overall rank board.
6.  Displays separate rank boards for two categories:
    -   Under 30
    -   30 and Above
7.  If two runners have the same finishing time, they receive the same
    rank.

## 4. C++ Concepts Used

  Concept             Use in Project
  ------------------- -----------------------------------------------
  Class and Objects   `Runner` and `RankBoard`
  Constructor         Sets default values for runner and rank board
  Array of Objects    Stores multiple runner objects
  Function Template   Sorts finishing times in ascending order
  Structure           `Result` stores runner ID, time and rank
  Loops               Take input, sort times and display rankings
  Functions           Divide the program into smaller tasks

## 5. How the Program Works

1.  The program asks how many runners will be entered.
2.  The user enters each runner's ID, name, category and finishing time.
3.  The details are stored in an array of `Runner` objects.
4.  The program copies the finishing times into a temporary array.
5.  The `sortAscending()` function template sorts the times from lowest
    to highest.
6.  The program assigns ranks to the runners.
7.  It repeats the ranking process separately for each age category.
8.  Finally, it prints the overall and category-wise rank boards.

## 6. Category Details

The project uses two categories:

  Category Code   Category Name
  --------------- ---------------
  1               Under 30
  2               30 and Above

The category is selected by the user while entering runner details.

## 7. Sample Input

Example runner details:

     ID Name     Category         Finishing Time (minutes)
  ----- -------- -------------- --------------------------
    101 Aarav    Under 30                            210.5
    102 Meera    30 and Above                          195
    103 Rohan    Under 30                           185.25
    104 Kavita   30 and Above                          195

## 8. Sample Overall Rank Board

    Rank    ID Name     Category         Time (minutes)
  ------ ----- -------- -------------- ----------------
       1   103 Rohan    Under 30                 185.25
       2   102 Meera    30 and Above             195.00
       2   104 Kavita   30 and Above             195.00
       4   101 Aarav    Under 30                 210.50

Runners with equal finishing times share the same rank.

## 9. Software Requirements

-   C++ compiler supporting C++11 or later
-   VS Code, Code::Blocks, Dev-C++, Visual Studio or another C++ editor
-   Windows, Linux or macOS

## 10. How to Compile and Run

Compile the program:

``` bash
g++ -std=c++11 -Wall main.cpp -o rankboard
```

Run on Linux or macOS:

``` bash
./rankboard
```

Run on Windows:

``` bash
rankboard.exe
```

## 11. Limitations

-   The program supports a maximum of 50 runners.
-   Runner details are not saved after the program closes.
-   Only two age categories are available.
-   Finishing time is entered in minutes.

## 12. Future Improvements

-   Add file handling to save runner details.
-   Add more age categories.
-   Allow searching for a runner by ID or name.
-   Add a top-three winners display.
-   Create a graphical user interface.

## 13. Conclusion

This project demonstrates how classes, objects, constructors,
structures, arrays and function templates can be used in a simple sports
management application. It sorts marathon finishing times and displays
overall as well as category-wise rankings.
