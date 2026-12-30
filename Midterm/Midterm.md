# Midterm Study Guide – Labs 3–7

A summary of everything covered before the midterm: algorithms and flowcharts, the basics of C, decisions, loops and functions.
Each section lists the rules to remember, the common traps and short examples.
The solved questions are in [solutions/questions/](solutions/questions), and harder practice is in [extra/](extra).

## Contents

1. [Algorithms and Flowcharts](#1-algorithms-and-flowcharts-labs-34)
2. [Program Structure, Data Types and I/O](#2-program-structure-data-types-and-io-lab-5)
3. [Operators](#3-operators)
4. [Decisions: `if` and `switch`](#4-decisions-if-and-switch-labs-56)
5. [Loops](#5-loops-labs-67)
6. [Functions](#6-functions-lab-7)
7. [Classic Problems and Patterns](#7-classic-problems-and-patterns)

---

## 1. Algorithms and Flowcharts (Labs 3–4)

An **algorithm** is a finite, ordered list of steps that solves a problem.
A **flowchart** draws the same steps with standard symbols.

| Symbol | Shape | Use |
| --- | --- | --- |
| Start / End | Rounded rectangle (oval) | Exactly one start, at least one end |
| Input / Output | Parallelogram | `Read N`, `Print SUM` |
| Process | Rectangle | `SUM = SUM + I` |
| Decision | Diamond | A yes/no question, with exactly two exits |
| Flow line | Arrow | The order of the steps |
| Connector | Small circle | Joins lines across the page |

Writing a good algorithm:

- Number the steps: `1. Start`, `2. Read A, B`, …, `N. End`.
- **Initialize** every counter and sum before the loop (`SUM = 0`, `I = 1`). Forgetting this is the most common mistake.
- A **loop** in a flowchart is a decision diamond with an arrow going back up.
- Trace your flowchart with a small input, such as N = 3, before you hand it in.

Typical flowchart questions from the labs: average with weights (vize 30% + final 70%), circle area and perimeter, absolute value, divisibility, sum of the even numbers 1..N, power with a loop, leap year, BMI, digits of a 4-digit number, counting positives and negatives, a guessing game, binary to decimal.
All of them are solved in [01-flowchart-symbols.md](solutions/01-flowchart-symbols.md).

---

## 2. Program Structure, Data Types and I/O (Lab 5)

```c
#include <stdio.h>      // printf, scanf

int main(void)
{
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("You are %d years old\n", age);
    return 0;           // 0 = success
}
```

### Data types and format specifiers

| Type | Size (typical) | `printf` | `scanf` | Example |
| --- | --- | --- | --- | --- |
| `int` | 4 bytes | `%d` | `%d` | `42` |
| `float` | 4 bytes | `%f` | `%f` | `3.14f` |
| `double` | 8 bytes | `%f` / `%lf` | **`%lf`** | `3.14` |
| `char` | 1 byte | `%c` | `%c` (or `" %c"`) | `'A'` |
| string (`char[]`) | — | `%s` | `%s` (no `&`) | `"Ali"` |

- `%.2f` prints 2 decimals, `%5d` pads to width 5, and `%-10s` left-aligns.
- **`scanf` needs the address**: `scanf("%d", &x)`. Forgetting `&` compiles but crashes or misbehaves.
- `scanf("%lf", &d)` for a `double`. With `%f` you read garbage.
- `scanf(" %c", &ch)`: the space skips the `'\n'` left by the previous `scanf`.
- `scanf` returns how many values it read, so `if (scanf("%d", &x) != 1)` catches letters typed instead of a number.

### Escape sequences

`\n` new line, `\t` tab, `\\` backslash, `\"` quote, `%%` a literal percent sign in `printf`.

---

## 3. Operators

| Group | Operators | Notes |
| --- | --- | --- |
| Arithmetic | `+ - * / %` | `%` works only on integers |
| Relational | `== != < > <= >=` | Result is `1` (true) or `0` (false) |
| Logical | `&& \|\| !` | Short-circuit: `0 && f()` never calls `f()` |
| Assignment | `= += -= *= /= %=` | `x += 3` is `x = x + 3` |
| Increment | `++ --` | `x++` uses then increments, `++x` increments then uses |

### Traps

- **Integer division:** `7 / 2` is `3`, not 3.5. Use `7 / 2.0` or `(double)7 / 2`.
- **`%` with negatives:** `-7 % 3` is `-1` in C; the sign follows the left operand.
- **`=` vs `==`:** `if (x = 5)` assigns 5 and is always true. Use `==`.
- **Chained comparisons:** `1 < x < 10` does not mean what it looks like. Write `x > 1 && x < 10`.
- **Truth in C:** any non-zero value is true, and `0` is false.
- **Precedence:** `*` `/` `%` before `+` `-`, relational before `&&`, `&&` before `||`. When in doubt, use parentheses.

### Digit tricks with `%` and `/`

```c
n % 10      // last digit:      1234 -> 4
n / 10      // drop last digit: 1234 -> 123
n % 2 == 0  // even
n % k == 0  // n is divisible by k
```

---

## 4. Decisions: `if` and `switch` (Labs 5–6)

```c
if (grade >= 90)
    letter = 'A';
else if (grade >= 80)   // only checked when the first one was false
    letter = 'B';
else
    letter = 'F';
```

- In an `else if` chain, **order matters**: check from the most specific or highest range down.
- Without braces, only **one** statement belongs to the `if` / `else`. Always use `{ }` to be safe.
- A **nested `if`** is an `if` inside another one. An `else` belongs to the **closest** unmatched `if`.

### `switch`

```c
switch (day)
{
case 1:
    printf("Monday\n");
    break;
case 6:
case 7:                 // grouped cases share code
    printf("Weekend\n");
    break;
default:
    printf("Invalid day\n");
}
```

- Works only with **integers and characters**, not `float`, `double` or strings.
- Case values must be **constants**: `case x:` and `case 1..5:` are not allowed.
- **Fall-through:** without `break`, execution continues into the next case. This is a favourite "predict the output" question.
- `default` runs when no case matches, and it can appear anywhere.

### Leap year

```c
if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
```

2000 is a leap year (divisible by 400), 1900 is not (divisible by 100 but not 400), and 2024 is.

### Character checks with ASCII ranges

```c
if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))   // letter
if (ch >= '0' && ch <= '9')                                  // digit
```

`'A'` is 65, `'a'` is 97, `'0'` is 48. `'a' - 'A'` is 32, and `ch - '0'` turns a digit character into its value.

---

## 5. Loops (Labs 6–7)

| Loop | Checks the condition | Runs at least once? | Best for |
| --- | --- | --- | --- |
| `for` | Before each pass | No | A known number of repetitions |
| `while` | Before each pass | No | Repeat until something happens |
| `do-while` | **After** each pass | **Yes** | Menus, input validation |

```c
for (int i = 1; i <= n; i++) { ... }

while (n > 0) { ...; n /= 10; }

do
{
    printf("1) Add  2) Quit: ");
    scanf("%d", &choice);
} while (choice != 2);      // note the semicolon
```

- **`break`** leaves the loop immediately. **`continue`** skips to the next pass.
  In a `for` loop, `continue` still runs the `i++`; in a `while` loop, make sure the update isn't skipped.
- **Off-by-one:** `i < n` runs n times from 0; `i <= n` runs n + 1 times from 0. Check the first and last values.
- **Infinite loop:** a condition that never becomes false, such as a forgotten `i++` or `while (x != 10)` with `x += 3`.
- **A stray semicolon:** `for (i = 0; i < 5; i++);` has an empty body, and the block below runs once.

### Nested loops: star patterns

The outer loop picks the **row**, and the inner loop prints that row's **columns**.

```c
for (int row = 1; row <= n; row++)          // right triangle
{
    for (int col = 1; col <= row; col++)
        printf("*");
    printf("\n");
}
```

| Shape | Inner loop |
| --- | --- |
| Right triangle | `col <= row` |
| Inverted triangle | `col <= n - row + 1` |
| Centered pyramid | `n - row` spaces, then `2 * row - 1` stars |
| Multiplication table | `printf("%4d", row * col)` |

---

## 6. Functions (Lab 7)

```c
int square(int x);            // prototype: before main

int main(void)
{
    printf("%d\n", square(5));
    return 0;
}

int square(int x)             // definition
{
    return x * x;
}
```

| Kind | Example |
| --- | --- |
| No parameters, no return | `void printLine(void)` |
| Parameters, no return | `void printStars(int n)` |
| No parameters, returns | `int readPositive(void)` |
| Parameters and return | `double circleArea(double r)` |

- **Pass by value:** the function gets a **copy**. Changing a parameter doesn't change the caller's variable. Pointers, which fix this, come in the Final.
- A function returns **one** value. `return` ends the function at once.
- **Local** variables exist only inside their function, and the same name in two functions means two separate variables.
- **`static`** local variables keep their value between calls.
- `#define PI 3.14159` is a constant replaced by the preprocessor, with no `=` and no `;`.
- A non-`void` function without a `return` on every path gives undefined results, so the compiler warns.

### Random numbers

```c
#include <stdlib.h>
#include <time.h>

srand(time(NULL));          // once, at the start of main
int r = rand() % 100 + 1;   // 1..100
```

`rand() % n` gives `0..n-1`. Without `srand`, you get the same sequence every run.

---

## 7. Classic Problems and Patterns

| Problem | Key idea |
| --- | --- |
| Sum / count / average | Start at 0, add in the loop, divide **after** the loop as a `double` |
| Min / max | Start with the **first** value, not 0 |
| Reverse a number | `rev = rev * 10 + n % 10; n /= 10;` |
| Digit sum / count | Loop while `n > 0` with `% 10` and `/ 10`. Handle `0` separately for the count |
| Prime check | Divide by 2..√n; any divisor means not prime. 0 and 1 are not prime |
| Divisors | `for (i = 1; i <= n; i++) if (n % i == 0)` |
| Factorial | Start at **1**, not 0. It overflows `int` after 12! |
| Power with a loop | `result = 1;` multiply `base` `exp` times |
| Fibonacci | Keep the last two values: `next = a + b; a = b; b = next;` |
| Binary to decimal | Take digits from the right with `% 10`, multiply by 1, 2, 4, 8… |
| Guessing game | `do-while` until the guess is correct, with "higher/lower" hints |
| Menu program | `do-while` + `switch` on the choice |

---