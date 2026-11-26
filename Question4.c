
#include <stdio.h>
#include <stdlib.h>

struct Employee
{
    int id;
    char name[31];
    float salary;
};

int main()
{
    struct Employee *emp;
    int n, i, highestIndex = 0;
    float total = 0;

    // Input number of employees
    printf("Enter number of employees: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of employees!\n");
        return 1;
    }

    // Allocate memory dynamically
    emp = (struct Employee *)malloc(n * sizeof(struct Employee));

    // Check memory allocation
    if (emp == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Input employee records
    for (i = 0; i < n; i++)
    {
        printf("\nEnter ID, Name, Salary of employee %d: ",
               i + 1);

        scanf("%d %30s %f",
              &emp[i].id,
              emp[i].name,
              &emp[i].salary);
    }

    // Display employee records
    printf("\n--- Employee List ---\n");

    for (i = 0; i < n; i++)
    {
        printf("%d %s Rs.%.2f\n",
               emp[i].id,
               emp[i].name,
               emp[i].salary);

        // Calculate total payroll
        total = total + emp[i].salary;

        // Find highest salary
        if (emp[i].salary > emp[highestIndex].salary)
        {
            highestIndex = i;
        }
    }

    // Display total payroll
    printf("\nTotal payroll: Rs.%.2f\n", total);

    // Display employee with highest salary
    printf("Highest salary: %s (Rs.%.2f)\n",
           emp[highestIndex].name,
           emp[highestIndex].salary);

    // Free allocated memory
    free(emp);
    emp = NULL;

    return 0;
}
