# Final Study Guide – Labs 9–15

A summary of everything covered after the midterm: recursion, pointers, arrays, matrices, sorting, strings, command-line arguments, dynamic memory, structs, unions and files.
Each section lists the rules to remember, the common traps and short examples.
The solved questions are in [solutions/questions/](solutions/questions), one folder per lab.

## Contents

1. [Functions and Recursion](#1-functions-and-recursion-lab-9)
2. [Pointers](#2-pointers-labs-1011)
3. [Arrays](#3-arrays-lab-11)
4. [2D Arrays (Matrices)](#4-2d-arrays-matrices-lab-12)
5. [Sorting](#5-sorting-lab-12)
6. [Strings](#6-strings-labs-1314)
7. [Character Functions](#7-character-functions-ctypeh)
8. [Command-Line Arguments](#8-command-line-arguments-lab-14)
9. [Dynamic Memory](#9-dynamic-memory-lab-14)
10. [Structs and Unions](#10-structs-and-unions-lab-151)
11. [Text Files](#11-text-files-lab-152)
12. [Patterns Worth Memorizing](#12-patterns-worth-memorizing)
13. [Common Bugs](#13-common-bugs)

---

## 1. Functions and Recursion (Lab 9)

A **recursive** function calls itself. It needs two parts:

- **Base case:** stops the recursion. Without it, the program crashes with a stack overflow.
- **Recursive case:** calls itself on a **smaller** problem, which moves towards the base case.

```c
int sumToN(int n)
{
    if (n <= 0)                  // base case
        return 0;
    return n + sumToN(n - 1);    // recursive case
}
```

| Problem | Base case | Recursive case |
| --- | --- | --- |
| Sum 1..n | `n == 0 → 0` | `n + f(n - 1)` |
| Factorial | `n <= 1 → 1` | `n * f(n - 1)` |
| Digit sum | `n == 0 → 0` | `n % 10 + f(n / 10)` |
| Digit count | `n < 10 → 1` | `1 + f(n / 10)` |
| GCD (Euclid) | `b == 0 → a` | `gcd(b, a % b)` |
| Fibonacci | `n <= 1 → n` | `f(n - 1) + f(n - 2)` |
| Power | `exp == 0 → 1` | `base * f(base, exp - 1)` |

- **Tracing:** write each call on its own line, then fill in the return values from the bottom up.
- Recursive Fibonacci is very slow for large n, because it recomputes the same values again and again.
- A `void` recursive function can collect results in a **global** variable, as in Lab 9 Q3.
- `sqrt()` from `<math.h>` returns a `double`. On Linux, compile with `-lm`.

---

## 2. Pointers (Labs 10–11)

A pointer stores an **address**.

```c
int x = 10;
int *p = &x;      // p holds the address of x

printf("%d\n", *p);           // 10: the value at that address
*p = 20;                      // changes x itself
printf("%p\n", (void *)p);    // print an address with %p
```

| Expression | Meaning |
| --- | --- |
| `&x` | Address of `x` |
| `*p` | Value at the address in `p` (dereference) |
| `p = &y` | `p` now points somewhere else |
| `*p = y` | The variable `p` points to gets `y`'s value |

### Call by value vs call by reference

```c
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

swap(&x, &y);     // pass the addresses
```

- **By value** (`int a`): the function changes a copy, and the caller doesn't see it.
- **By reference** (`int *a`): the function changes the original through the pointer.
- Use pointer parameters to **return several results**: `void convertTime(int total, int *h, int *m, int *s)`.
- **The pointer itself is passed by value.** Inside a function, `p = &other;` changes only the local copy of the pointer, while `*p = value;` changes the caller's variable. That's Lab 11 Q14.

---

## 3. Arrays (Lab 11)

```c
#define SIZE 5
int arr[SIZE] = {1, 2, 3, 4, 5};
int zeros[SIZE] = {0};            // all elements 0
int n = sizeof(arr) / sizeof(arr[0]);   // element count, only where arr is declared
```

- Indexes go from `0` to `SIZE - 1`. `arr[SIZE]` is **out of bounds**: no error, just wrong data or a crash.
- **Array name = address of the first element:** `arr` is `&arr[0]`, and `arr[i]` is `*(arr + i)`.
- **Passing to a function:** `void f(int arr[], int size)` or `void f(int *arr, int size)`. Only the address is passed, so:
  - the function **can change** the caller's array,
  - `sizeof(arr)` inside the function gives the pointer's size, so always pass the size,
  - use `const int arr[]` when the function only reads.
- Arrays can't be assigned (`a = b;`) or compared (`a == b`). Use a loop.

### Random numbers

```c
srand(time(NULL));          // once, needs <stdlib.h> and <time.h>
arr[i] = rand() % 10;       // 0..9
```

---

## 4. 2D Arrays (Matrices) (Lab 12)

```c
int m[3][4];                          // 3 rows, 4 columns
int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
int b[][2] = {1, 2, 3, 4, 5, 6};      // rows can be left out, columns cannot
```

- Loop with **rows outside, columns inside**: `m[i][j]`, with `i` the row and `j` the column.
- **Passing to a function:** the column count is **required**: `void f(int m[][4], int rows)`.
- One element works like a normal variable: `f(m[1][2])` passes it by value, and `f(&m[1][2])` by address.
- **Main diagonal:** `m[i][i]`. **Other diagonal:** `m[i][n - 1 - i]`.
- **Row sum:** reset the sum to 0 **at the start of each row**.

### Size from the user

Declare the matrix at its maximum size and pass the real size separately:

```c
#define MAX 10
int m[MAX][MAX];
void fill(int m[MAX][MAX], int rows, int cols);
```

Passing an `int m[r][c]` with a different column count to a `[MAX][MAX]` parameter is a bug: the function then computes every address with the wrong row length. That caused the bus error in Lab 12 Q4.

---

## 5. Sorting (Lab 12)

| Algorithm | Idea | Note |
| --- | --- | --- |
| **Bubble** | Compare neighbours and swap; each pass moves the largest to the end | Inner loop `j < n - 1 - i`. A `swapped` flag allows an early exit |
| **Selection** | Find the minimum of the unsorted part and swap it to the front | At most n − 1 swaps |
| **Insertion** | Take each element and shift the larger ones right, then insert it | Fast on almost-sorted data |

```c
// insertion sort
for (int i = 1; i < n; i++)
{
    int key = arr[i], j = i - 1;
    while (j >= 0 && arr[j] > key)
    {
        arr[j + 1] = arr[j];
        j--;
    }
    arr[j + 1] = key;
}
```

All three are O(n²). For descending order, flip the comparison.

---

## 6. Strings (Labs 13–14)

A string is a `char` array ending with **`'\0'`**.

```c
char name[30] = "Ali";        // 'A' 'l' 'i' '\0' ... room for 29 chars
char word[] = "hi";           // size 3, including '\0'
```

### Input

| Function | Reads | Note |
| --- | --- | --- |
| `scanf("%29s", s)` | One word | Stops at a space. No `&`. The width prevents overflow |
| `fgets(s, size, stdin)` | A whole line | **Keeps the `'\n'`**; remove it with `s[strcspn(s, "\n")] = '\0';` |
| `gets(s)` | A whole line | **Removed from C**: no size limit. Never use it |

- Mixing `scanf("%d")` with a later `fgets` leaves a `'\n'` behind, and `fgets` reads an empty line. Read the number last, or clear the line first.
- `strcspn(s, "\n")` gives the index of the first `'\n'`, or the length if there is none.

### `<string.h>`

| Function | Does | Trap |
| --- | --- | --- |
| `strlen(s)` | Length, without `'\0'` | Returns `size_t`: print with `%zu` |
| `strcpy(d, s)` | Copies `s` into `d` | `d` must be big enough |
| `strncpy(d, s, n)` | Copies at most n chars | May not add `'\0'`: add it yourself |
| `strcat(d, s)` | Appends `s` to `d` | `d` must already be a valid string |
| `strcmp(a, b)` | `0` if equal, `< 0` if a comes first, `> 0` otherwise | Use `== 0` for equality, never `a == b` |
| `strstr(s, sub)` | Pointer to the first match, or `NULL` | **Check for `NULL`** before using it. Index = `p - s` |

### Writing them by hand

```c
int length(const char s[])
{
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}
```

- **Compare by hand:** loop while both strings have characters. Return 0 at the first difference, then check that both ended together.
- **Uppercase by hand:** `if (c >= 'a' && c <= 'z') c -= 'a' - 'A';`
- **Reverse:** two indexes, `l = 0` and `r = len - 1`, swap and move towards the middle.

---

## 7. Character Functions (`<ctype.h>`)

| Function | True for |
| --- | --- |
| `isalpha(c)` | Letters |
| `isdigit(c)` | `'0'`–`'9'` |
| `isalnum(c)` | Letters or digits |
| `isupper(c)` / `islower(c)` | Upper- / lowercase letters |
| `isspace(c)` | Space, tab, newline |
| `toupper(c)` / `tolower(c)` | Convert; other characters come back unchanged |

- They return **non-zero** for true, not necessarily 1. Write `if (isupper(c))`, never `if (isupper(c) == 1)`.
- For case-insensitive work, compare `tolower(a) == tolower(b)`.
- **Swap case:** use `if` / `else if`. Two separate `if`s would change the letter back.

---

## 8. Command-Line Arguments (Lab 14)

```c
int main(int argc, char *argv[])
```

Running `./prog 5 3` gives:

| | Value |
| --- | --- |
| `argc` | **3**: the program name counts |
| `argv[0]` | `"./prog"` |
| `argv[1]`, `argv[2]` | `"5"`, `"3"` (**strings**) |

- Check `argc` **before** reading `argv[i]`; a missing argument is `NULL`.
- Convert with `atoi(argv[1])` from `<stdlib.h>`.
- The VS Code Run button passes no arguments, so run from the terminal: `./prog 5 3`.

---

## 9. Dynamic Memory (Lab 14)

The heap gives you memory of a size chosen **while the program runs**. It stays until you `free` it.

| Function | Does | Contents |
| --- | --- | --- |
| `malloc(n * sizeof(int))` | Allocates bytes | **Garbage** |
| `calloc(n, sizeof(int))` | Allocates `n` elements | **All zeros** |
| `realloc(p, n * sizeof(int))` | Resizes, may move the block | Old values kept, new part garbage |
| `free(p)` | Returns the memory | — |

```c
int *arr = malloc(n * sizeof(int));
if (arr == NULL)
{
    printf("Memory allocation failed\n");
    return 1;
}
/* ... use arr[i] like a normal array ... */
free(arr);
```

### `realloc` safely

```c
int *tmp = realloc(arr, newSize * sizeof(int));
if (tmp == NULL)
{
    free(arr);        // the old block is still valid
    return 1;
}
arr = tmp;            // tmp and arr are now the same block: free only once
```

Writing `arr = realloc(arr, ...)` directly loses the old address when it fails, and that's a leak.

### Rules

- Always multiply by `sizeof(type)`: `malloc(n)` is n **bytes**.
- Check `n <= 0` before allocating. A negative `int` turns into a huge unsigned size.
- One `free` for every `malloc` / `calloc`, **including early returns**.
- Never use memory after `free`, and never free it twice.
- **`calloc` as a counter array:** `count[digit]++`, with the digit itself as the index (Lab 14 Q9).
- **Shrinking:** move the elements you keep to the front first, then `realloc` (Lab 14 Q10).
- Checking for leaks on macOS: `leaks --atExit -- ./program`.

---

## 10. Structs and Unions (Lab 15.1)

```c
struct Student
{
    char name[30];
    int number;
    float grade;
};

struct Student s1 = {"Ali", 101, 85.5};
s1.grade = 90;                        // the . operator
strcpy(s1.name, "Ayse");              // not s1.name = "Ayse";

typedef struct Student Student;       // now just: Student s2;
```

- Struct assignment copies **all** fields, arrays included: `s2 = s1;`. Comparing with `==` is not allowed.
- **Nested structs:** `person.birthDate.year`.
- **Arrays of structs:** `students[i].name`.
- **Structs and functions:**

| Parameter | Access | Changes the original? |
| --- | --- | --- |
| `struct Student s` | `s.grade` | No: a copy |
| `struct Student *s` | `s->grade` (= `(*s).grade`) | Yes |

### Unions

```c
union Worker
{
    float salary;
    int workerNo;
};
```

- All members **share the same memory**, and the size is that of the largest member.
- Only the **last member written** is valid. Writing one corrupts the others (Lab 15 Q3).
- **Tagged union:** put a `type` field next to the union in a struct, so you know which member to read (Lab 15 Q5).

| | Struct | Union |
| --- | --- | --- |
| Memory | Each member has its own | All members share one block |
| Size | Sum of the members (plus padding) | Largest member |
| Valid members | All at once | Only the last written |

---

## 11. Text Files (Lab 15.2)

```c
FILE *fp = fopen("students.txt", "w");
if (fp == NULL)
{
    printf("Could not open the file\n");
    return 1;
}
fprintf(fp, "%d %s %.2f\n", s.number, s.name, s.grade);
fclose(fp);
```

| Mode | Meaning | Existing file | Missing file |
| --- | --- | --- | --- |
| `"r"` | Read | Read from the start | `NULL` |
| `"w"` | Write | **Erased** | Created |
| `"a"` | Append | Write at the end | Created |
| `"r+"` / `"w+"` / `"a+"` | Read and write | Like `r` / `w` / `a` | Like `r` / `w` / `a` |

| Console | File |
| --- | --- |
| `printf` | `fprintf(fp, ...)` |
| `scanf` | `fscanf(fp, ...)` |
| `fgets(s, n, stdin)` / `fputs(s, stdout)` | `fgets(s, n, fp)` / `fputs(s, fp)` |
| `getchar()` / `putchar(c)` | `fgetc(fp)` / `fputc(c, fp)` |

### Reading until the end of the file

```c
while (fscanf(fp, "%d %29s %f", &no, name, &grade) == 3)
{
    /* one full line */
}
```

- Loop on the `fscanf` return value, not on `!feof(fp)`. `feof` becomes true only **after** a failed read, so that loop runs once too often.
- **Fields with spaces:** separate them with `;` and read with `%[^;]`, meaning everything up to a `;`:
  `fscanf(fp, " %49[^;];%f;%99[^\n]", name, &price, address)`. The leading space skips the previous newline.
- **Deleting a record:** copy every other line to `temp.txt`, then `remove("old.txt"); rename("temp.txt", "old.txt");`.
- A relative path like `"students.txt"` is relative to the folder you **run** the program from.

---

## 12. Patterns Worth Memorizing

### Read/write indexes: remove elements in place

```c
int j = 0;
for (int i = 0; i < n; i++)
    if (keep(arr[i]))          // e.g. arr[i] >= 0, str[i] != ' '
        arr[j++] = arr[i];
// j = new size; for strings add: str[j] = '\0';
```

`j` never passes `i`, so nothing is overwritten before it's read. Used for removing spaces, negatives or vowels.

### Two indexes from both ends: reverse, palindrome

```c
for (int l = 0, r = n - 1; l < r; l++, r--)
{
    /* swap arr[l] and arr[r], or compare them */
}
```

### One flag per rule: validation

```c
int hasUpper = 0, hasDigit = 0;
for (int i = 0; s[i] != '\0'; i++)
{
    if (isupper(s[i])) hasUpper = 1;
    else if (isdigit(s[i])) hasDigit = 1;
}
return hasUpper && hasDigit;
```

Don't decide inside the loop; decide after you've seen every character.

### Min / max with the index

```c
int maxIndex = 0;
for (int i = 1; i < n; i++)
    if (arr[i] > arr[maxIndex])
        maxIndex = i;
```

Keeping the index, not just the value, lets you print the whole record, such as the highest-paid employee.

### Counting with the value as the index

```c
int count[10] = {0};          // or calloc(10, sizeof(int))
count[digit]++;
```

---

## 13. Common Bugs

| Bug | Example | Fix |
| --- | --- | --- |
| Uninitialized variable | `int sum, count = 0;` (only `count` is 0) | `int sum = 0, count = 0;` |
| Missing loop update | `while (s1[i] == s2[i])` with no `i++` | Update the index in every path |
| Braces dropped | `else ++i; ++j;` (`++j` always runs) | Always use `{ }` |
| Index used as a value | `int i = word[0];` | `int i = 0;` |
| Off by one | `for (i = len; i >= 0; i--)` prints `'\0'` | Start at `len - 1` |
| `NULL` not checked | `*strstr(s, "x")`, `malloc` result used directly | `if (p == NULL)` first |
| Integer division | `sum / n` with two `int`s | `(double)sum / n` |
| Missing `sizeof` | `malloc(n)`, `realloc(p, size)` | `n * sizeof(int)` |
| Free twice | `arr = tmp; free(tmp); ... free(arr);` | One block, one `free` |
| String compared with `==` | `if (s == "yes")` | `strcmp(s, "yes") == 0` |
| `strncpy` without `'\0'` | `strncpy(d, s, len);` | `d[len] = '\0';` |
| Out-of-range index | `count[digit]++` with digit = 12 | Check the range first |
| Unsaved editor buffer | Saving an old version over a newer file | Revert the file in the editor before saving |

**Read the compiler warnings.** `-Wall -Wextra` catches uninitialized variables, misleading indentation, wrong format specifiers and missing returns. In this course, nearly every crash had a warning pointing at it.

---