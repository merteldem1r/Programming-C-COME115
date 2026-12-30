# COME115 – Introduction to Programming

My study repository for the COME115 Introduction to Programming course (Computer Engineering).
It collects the lab materials, the flowchart and algorithm solutions, and the C programs I write while preparing for the exams.

**Author:** Mert Eldemir
</br>
**Student Number**: 25120205086

## Project Structure

```
.
├── Midterm/
│   ├── Midterm.md            # Midterm study guide
│   ├── materials/            # Lab PDFs (Weeks 3–7)
│   ├── solutions/            # Flowchart solutions + questions/lab-5 … lab-7
│   └── extra/                # Midterm practice set
└── Final/
    ├── Final.md              # Final study guide
    ├── materials/            # Lab PDFs (Weeks 9–15)
    └── solutions/questions/  # lab-9 … lab-15
```

Each C file starts with a comment block describing the question (topic, task, test cases from the PDF), followed by my solution.
For the Final, each file starts as a starter skeleton (header comment, prototypes, empty functions) that I then solve.
Files are named `QNN-short-description.c` so they sort in question order.

## Study Guides

| Guide | Covers |
| --- | --- |
| [Midterm.md](Midterm/Midterm.md) | Labs 3–7: flowcharts, data types and I/O, operators, `if` / `switch`, loops, functions, classic problems, exam checklist |
| [Final.md](Final/Final.md) | Labs 9–15: recursion, pointers, arrays, matrices, sorting, strings, `<ctype.h>`, `argc` / `argv`, dynamic memory, structs and unions, text files, patterns, common bugs, exam checklist |

Both guides summarize the rules, traps and tips from the labs, with short examples.

## Compiling and Running

```sh
cd Midterm/solutions/questions/lab-5
gcc -Wall Q03-positive-check.c -o Q03 && ./Q03
```

On macOS `gcc` is Apple Clang.
Programs that use `<math.h>` (e.g. Lab 9 Q1) need `-lm` at the end on Linux; on macOS it is not needed.
Compiled executables are ignored by `.gitignore`.

Lab 14 Q1 reads command-line arguments, so run it from the terminal (`./q01 5 3`); the VS Code Run button passes none.
The Lab 15 file programs (Q6–Q11) create `.txt` files in the folder they are run from: run Q7 before Q8/Q9, and Q10 before Q11.

## Midterm

Study guide: [Midterm.md](Midterm/Midterm.md)

### Materials

| File                                                     | Content                                                                                       |
| -------------------------------------------------------- | --------------------------------------------------------------------------------------------- |
| [flow-diagrams.pdf](Midterm/materials/flow-diagrams.pdf) | Flowchart symbols reference sheet                                                             |
| [lab-3.pdf](Midterm/materials/lab-3.pdf)                 | Week 3 – Algorithms and flowcharts                                                            |
| [lab-3-ekstra.pdf](Midterm/materials/lab-3-ekstra.pdf)   | Week 3 – Extra study questions 7–31                                                           |
| [lab-4.pdf](Midterm/materials/lab-4.pdf)                 | Week 4 – Flowcharts with loops, questions 1–9                                                 |
| [lab-5.pdf](Midterm/materials/lab-5.pdf)                 | Week 5 – First C programs: data types, `printf`/`scanf`, `if`/`else`, `switch`, examples 1–11 |
| [lab-6.pdf](Midterm/materials/lab-6.pdf)                 | Week 6 – Nested `if`, `switch-case`, `while` and `for` loops, questions 1–7                   |
| [lab-7.pdf](Midterm/materials/lab-7.pdf)                 | Week 7 – `do-while`, nested loops, `break`/`continue`, functions, questions 1–11              |

### Solutions

#### Flowcharts

| Solution                                                             | Covers                                              | Source material                                                                                                  |
| -------------------------------------------------------------------- | --------------------------------------------------- | ---------------------------------------------------------------------------------------------------------------- |
| [01-flowchart-symbols.md](Midterm/solutions/01-flowchart-symbols.md) | Week 3 extra questions 7–31 (algorithm + flowchart) | [lab-3-ekstra.pdf](Midterm/materials/lab-3-ekstra.pdf), [flow-diagrams.pdf](Midterm/materials/flow-diagrams.pdf) |

#### C Programs ([questions/](Midterm/solutions/questions))

| Lab                                             | Questions                   | Topics covered                                                                                                                                                                                                      |
| ----------------------------------------------- | --------------------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| [Lab&nbsp;5](Midterm/solutions/questions/lab-5) | 11&nbsp;+&nbsp;1&nbsp;bonus | Data types and format specifiers, `printf`/`scanf`, `if` / `if-else` / `else if` chains, nested `if`, logical operators (`&&`, `\|\|`), modulus `%`, `switch-case`, input validation                                |
| [Lab&nbsp;6](Midterm/solutions/questions/lab-6) | 7                           | Character checks with ASCII ranges, nested `if`, `switch-case` (and fall-through without `break`), `for` and `while` loops, nested loops for star patterns                                                          |
| [Lab&nbsp;7](Midterm/solutions/questions/lab-7) | 11                          | `do-while` menus, char loops (alphabet, letter triangle), functions: `void` vs returning, with/without parameters, `#define` constants, digit tricks with `%` and `/`, prime check, `scanf` return-value validation |

#### Practice Set ([extra/](Midterm/extra))

[questions.md](Midterm/extra/questions.md) – 15 harder practice questions based on labs 3–7 (predict the output, count line executions, find the bugs, complete the functions, write the program), with [answers.md](Midterm/extra/answers.md) and starter files `Q08`–`Q15`.

## Final

Study guide: [Final.md](Final/Final.md)

### Materials

| File                                       | Content                                                                                                         |
| ------------------------------------------ | --------------------------------------------------------------------------------------------------------------- |
| [lab-9.pdf](Final/materials/lab-9.pdf)     | Week 9 – Functions recap, recursion (base case / recursive case), type conversion, global vs local, questions 1–6 |
| [lab-10.pdf](Final/materials/lab-10.pdf)   | Week 10 – Pointers: `&` and `*`, `%p`, call by value vs address, questions 1–4 + recursion extras              |
| [lab-11.pdf](Final/materials/lab-11.pdf)   | Week 11 – Call by reference, arrays, arrays and pointers, passing arrays to functions, questions 1–14          |
| [lab-12.pdf](Final/materials/lab-12.pdf)   | Week 12 – Multi-dimensional arrays (matrices), passing matrices and their elements to functions                |
| [lab-13.pdf](Final/materials/lab-13.pdf)   | Week 13 – Strings: input/output, character functions                                                           |
| [lab-14.pdf](Final/materials/lab-14.pdf)   | Week 14 – `argc` / `argv`, dynamic memory, string practice questions                                           |
| [lab-15.1.pdf](Final/materials/lab-15.1.pdf) | Week 15 – structs, nested structs, struct arrays, `typedef`, unions |
| [lab-15.2.pdf](Final/materials/lab-15.2.pdf) | Week 15 (extra) – text files: `fopen` / `fclose`, `fprintf` / `fscanf`, `fgets` / `fputs`, error checking |

### Solutions

#### C Programs ([questions/](Final/solutions/questions))

| Lab                                            | Questions                  | Status       | Topics covered                                                                                                                                                               |
| ---------------------------------------------- | -------------------------- | ------------ | ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| [Lab&nbsp;9](Final/solutions/questions/lab-9)   | 4&nbsp;+&nbsp;2&nbsp;study | Solved       | Functions with parameters and return values, `void` functions, `sqrt()` from `<math.h>`, recursion (sum 1..N, digit sum, digit count, Euclid GCD), void recursion with a global variable |
| [Lab&nbsp;10](Final/solutions/questions/lab-10) | 3&nbsp;+&nbsp;1&nbsp;study&nbsp;+&nbsp;3&nbsp;extra | Solved       | Pointers, swap with pointers, call by value vs call by reference, reassigning a pointer, recursive Fibonacci, palindrome and star triangle                                 |
| [Lab&nbsp;11](Final/solutions/questions/lab-11) | 6&nbsp;+&nbsp;8&nbsp;extra | Solved       | Call by reference (results through pointers), arrays, `rand()`/`srand()`, passing arrays to functions, `*(arr + i)` pointer access, sum/product/average/max of arrays     |
| [Lab&nbsp;12](Final/solutions/questions/lab-12) | 5&nbsp;+&nbsp;3&nbsp;extra | Solved       | 2D arrays (matrices) as function parameters, sending one element vs the whole array, matrix sum/product, row sums, diagonal, bubble/insertion/selection sort |
| [Lab&nbsp;13](Final/solutions/questions/lab-13) | 5&nbsp;+&nbsp;6&nbsp;study | Solved       | Strings as `char` arrays and `'\0'`, `fgets` + `strcspn`, manual length/compare/uppercase, `strstr`, `strlen`/`strncpy`/`strcmp`, `<ctype.h>` character functions |
| [Lab&nbsp;14](Final/solutions/questions/lab-14) | 5&nbsp;+&nbsp;7&nbsp;extra | Solved       | `argc` / `argv` with `atoi`, dynamic memory (`malloc`, `calloc`, `realloc`, `free`), removing elements in place, `strcpy` / `strcat`, password validation, case-insensitive palindrome |
| [Lab&nbsp;15](Final/solutions/questions/lab-15) | 3&nbsp;+&nbsp;8&nbsp;extra | Solved       | Structs, struct arrays, unions and tagged unions (15.1); text files with structs: write, search, delete, append, read with `%[^;]` (15.2) |

## Status

All Midterm (labs 3–7) and Final (labs 9–15) questions are solved, and both study guides are complete.
