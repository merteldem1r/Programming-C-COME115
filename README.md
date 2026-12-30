# COME115 – Introduction to Programming

My study repository for the COME115 Introduction to Programming course (Computer Engineering): lab materials, flowchart solutions and solved C programs for the midterm and the final.

**Author:** Mert Eldemir
</br>
**Student Number**: 25120205086

## How to Study

1. **Read the study guide** for the exam: [Midterm.md](Midterm/Midterm.md) or [Final.md](Final/Final.md). Each one sums up the topics, traps and tips, with short examples.
2. **Open a lab's PDF** in `materials/` for the full explanation.
3. **Solve the questions** in `solutions/questions/lab-N/`. Every file starts with a comment describing the task, so you can try it yourself before reading the solution.

## Folders

```
Midterm/
├── Midterm.md                 # study guide (labs 3–7)
├── materials/                 # lab PDFs
├── solutions/
│   ├── 01-flowchart-symbols.md   # flowchart and algorithm solutions
│   └── questions/lab-5 … lab-7   # C programs
└── extra/                     # practice set: questions.md + answers.md

Final/
├── Final.md                   # study guide (labs 9–15)
├── materials/                 # lab PDFs
└── solutions/questions/lab-9 … lab-15   # C programs
```

## Topics by Lab

**Midterm**

- **Labs 3–4:** algorithms and flowcharts
- **Lab 5:** data types, `printf` / `scanf`, `if` / `else`, `switch`
- **Lab 6:** nested `if`, `switch`, `for` and `while` loops
- **Lab 7:** `do-while`, nested loops, `break` / `continue`, functions

**Final**

- **Lab 9:** functions and recursion
- **Lab 10:** pointers, call by value vs call by reference
- **Lab 11:** arrays, arrays and pointers
- **Lab 12:** 2D arrays (matrices), sorting
- **Lab 13:** strings and character functions
- **Lab 14:** `argc` / `argv`, dynamic memory (`malloc`, `calloc`, `realloc`, `free`)
- **Lab 15:** structs, unions and text files

## Compiling and Running

```sh
cd Final/solutions/questions/lab-9
gcc -Wall Q01-square-and-square-root.c -o q01 && ./q01
```

- On Linux, add `-lm` at the end for programs that use `<math.h>`.
- Lab 14 Q1 reads command-line arguments: run it from the terminal, e.g. `./q01 5 3`.
- The Lab 15 file programs create `.txt` files in the folder they are run from. Run Q7 before Q8/Q9, and Q10 before Q11.
