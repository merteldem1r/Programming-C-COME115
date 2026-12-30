/*
 * Lab 15 - Q4 (Study): Company Employees
 * Topic: array of structs, functions taking struct arrays, strcmp
 *
 * The 30 employees below are already filled in (the task says not to type
 * them by hand). Write functions that find:
 *   a) the number of employees older than 55
 *   b) the average salary
 *   c) the department with the most employees
 *   d) the employee with the highest salary (print all their info)
 *
 * Example: c) IT (10 employees)
 *
 *     strcmp(a, b) == 0   // same string (for comparing department names)
 */

#include <stdio.h>
#include <string.h>

#define EMPLOYEE_COUNT 30

struct Employee
{
    char name[30];
    char surname[30];
    int age;
    double salary;
    char department[20];
};

int countOlderThan(const struct Employee employees[], int n, int age);
double averageSalary(const struct Employee employees[], int n);
void printLargestDepartment(const struct Employee employees[], int n);
void printEmployee(struct Employee e);
int highestPaidIndex(const struct Employee employees[], int n);

int main(void)
{
    struct Employee employees[EMPLOYEE_COUNT] = {
    {"Ali", "Yilmaz", 38, 33000.0, "HR"},
    {"Ayse", "Kaya", 60, 34500.0, "Finance"},
    {"Mehmet", "Demir", 53, 59500.0, "HR"},
    {"Fatma", "Sahin", 50, 76000.0, "HR"},
    {"Can", "Celik", 55, 83500.0, "IT"},
    {"Elif", "Yildiz", 29, 88500.0, "IT"},
    {"Emre", "Aydin", 53, 65500.0, "Sales"},
    {"Zeynep", "Ozturk", 60, 48500.0, "IT"},
    {"Burak", "Arslan", 47, 55500.0, "Sales"},
    {"Selin", "Dogan", 52, 89000.0, "Sales"},
    {"Murat", "Kilic", 60, 62000.0, "Sales"},
    {"Deniz", "Aslan", 44, 44500.0, "Finance"},
    {"Okan", "Cetin", 52, 41000.0, "HR"},
    {"Ece", "Kara", 49, 64500.0, "Finance"},
    {"Kerem", "Koc", 28, 62000.0, "HR"},
    {"Derya", "Kurt", 55, 52500.0, "Sales"},
    {"Hakan", "Ozdemir", 25, 35000.0, "Sales"},
    {"Melis", "Polat", 36, 125000.0, "IT"},
    {"Serkan", "Simsek", 32, 49500.0, "Finance"},
    {"Gizem", "Erdogan", 58, 49500.0, "Sales"},
    {"Yusuf", "Tekin", 35, 40500.0, "IT"},
    {"Esra", "Aksoy", 63, 82500.0, "Finance"},
    {"Tolga", "Gunes", 25, 70000.0, "Finance"},
    {"Ceren", "Bulut", 42, 50000.0, "IT"},
    {"Volkan", "Korkmaz", 57, 54500.0, "IT"},
    {"Buse", "Turan", 55, 87500.0, "IT"},
    {"Kaan", "Yalcin", 33, 60000.0, "HR"},
    {"Pinar", "Sen", 30, 51500.0, "Sales"},
    {"Onur", "Uysal", 31, 85500.0, "IT"},
    {"Sibel", "Bozkurt", 49, 58000.0, "IT"},
    };

    printf("a) Employees older than 55: %d\n", countOlderThan(employees, EMPLOYEE_COUNT, 55));
    printf("b) Average salary: %.2f\n", averageSalary(employees, EMPLOYEE_COUNT));
    printf("c) ");
    printLargestDepartment(employees, EMPLOYEE_COUNT);
    printf("d) Highest paid employee:\n");
    printEmployee(employees[highestPaidIndex(employees, EMPLOYEE_COUNT)]);

    return 0;
}

int countOlderThan(const struct Employee employees[], int n, int age)
{
    int count = 0;
    for (int i = 0; i < n; ++i)
    {
        if (employees[i].age > age)
        {
            ++count;
        }
    }
    return count;
}

double averageSalary(const struct Employee employees[], int n)
{
    double sum = 0;
    for (int i = 0; i < n; ++i)
    {
        sum += employees[i].salary;
    }
    return sum / n;
}

// for every employee, count how many share their department; keep the largest
void printLargestDepartment(const struct Employee employees[], int n)
{
    int bestIndex = 0, bestCount = 0;

    for (int i = 0; i < n; ++i)
    {
        int count = 0;
        for (int j = 0; j < n; ++j)
        {
            if (strcmp(employees[i].department, employees[j].department) == 0)
            {
                ++count;
            }
        }

        if (count > bestCount)
        {
            bestCount = count;
            bestIndex = i;
        }
    }

    printf("Largest department: %s (%d employees)\n", employees[bestIndex].department, bestCount);
}

void printEmployee(struct Employee e)
{
    printf("   Name: %s %s\n", e.name, e.surname);
    printf("   Age: %d\n", e.age);
    printf("   Salary: %.2f\n", e.salary);
    printf("   Department: %s\n", e.department);
}

int highestPaidIndex(const struct Employee employees[], int n)
{
    int maxIndex = 0;
    for (int i = 1; i < n; ++i)
    {
        if (employees[i].salary > employees[maxIndex].salary)
        {
            maxIndex = i;
        }
    }
    return maxIndex;
}
