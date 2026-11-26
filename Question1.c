#include <stdio.h>
int main()
{
    int *marks;
    int n,i;
    int highest, lowest;
    float sum = 0, average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid number of students!\n");
        return 1;

    }

    marks = (int*) malloc(n * sizeof(int));

    if(marks == NULL){
        printf("Memory Allocation failed\n");
        return 1;
    }

    printf("Enter %d marks: ", n);

    for(int i = 0; i<n;i++){
        scanf("%d", &marks[i]);
    }

    highest = marks[0];
    lowest = marks[0];

    for(i=0;i<n;i++){
        sum = sum + marks[i];
        if(marks[i] > highest){
            highest = marks[i];
        }
        if(marks[i] < lowest){
            lowest = marks[i];
        }
    }
    average = sum/n;

    printf("\n---Result Summary ---\n");
    printf("Average marks: %.2f",average);
    printf("Highest makrs: %d\n",highest);
    printf("Lowest marks: %d\n", lowest);

    free(marks);
    marks = NULL;
    
    return 0;
}
