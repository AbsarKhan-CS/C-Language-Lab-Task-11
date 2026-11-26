# C-Language-Lab-Task-11

Task 1: Exam Marks Analyzer
Scenario: A teacher does not know in advance how many students sat the exam. The program
must ask for the number of students first and then reserve exactly enough memory for their
marks.
Task: Ask the user for the number of students, then use malloc to allocate an integer array of that
size. Read the marks, then display the average, the highest and the lowest marks. Free the
memory at the end.
Hint: malloc does not clear the memory, so every element must be given a value by scanf before
it is used.
Requirements
 Allocate the array with malloc(n * sizeof(int)).
 Check that the pointer is not NULL before using it.
 Call free() at the end and set the pointer to NULL.
Sample Output
Enter number of students: 5
Enter 5 marks: 80 75 90 60 85

--- Result Summary ---
Average marks: 78.00
Highest marks: 90
Lowest marks: 60
Explanation: (80 + 75 + 90 + 60 + 85) / 5 = 78.00



Task 2: Election Vote Counter
Scenario: In a student council election, each voter chooses one candidate by number. The number
of candidates is decided on the day, and every candidate must start with 0 votes.
Task: Ask for the number of candidates and the number of voters. Use calloc to create a vote
counter for every candidate, show the initial counts, then read the votes and display the votes of
each candidate and the winner.
Hint: Unlike malloc, calloc fills the memory with zeros, so no loop is needed to set the counters
to 0.
Requirements
 Allocate the counters with calloc(candidates, sizeof(int)).
 Print the counters before voting to show that they start at 0.
 A vote for candidate k increases votes[k - 1]. Ignore votes outside the valid range.
Sample Output
Enter number of candidates: 3
Enter number of voters: 7
Initial vote counts: 0 0 0
Enter 7 votes (1-3): 1 3 2 1 1 3 1

--- Election Result ---
Candidate 1: 4 vote(s)
Candidate 2: 1 vote(s)
Candidate 3: 2 vote(s)
Winner: Candidate 1



Task 3: Event Donation List
Scenario: A charity event starts by recording some donations. Later, more guests arrive and
donate, so the list has to grow without losing the donations already recorded.
Task: Allocate memory for the first donations with malloc and read them. Then ask how many
additional donations there are, use realloc to enlarge the same block, read the new amounts, and
display all donations with the total collected.
Hint: If realloc fails it returns NULL and the old block is still valid, which is why a temporary
pointer is safer than writing ptr = realloc(ptr, ...).

Requirements
 Use realloc(donations, (n + extra) * sizeof(int)) to enlarge the block.
 Store the result of realloc in a temporary pointer and check it for NULL before using it.
 The old donations must still be there after realloc.
Sample Output
Enter number of donations: 3
Enter 3 donation amounts: 500 1000 250
Enter number of additional donations: 2
Enter 2 more amounts: 750 300

All donations: 500 1000 250 750 300
Total collected: 2800
Explanation: 500 + 1000 + 250 + 750 + 300 = 2800



Task 4: Employee Payroll
Scenario: A company needs a program to manage its employee payroll, but the number of
employees may vary from month to month. Write a C program that stores each employee’s ID,
name and salary. The program should allow the user to enter the number of employees and record
their details. After entering all records, display the complete employee list, calculate and display
the total payroll, and identify the employee with the highest salary.
Requirements:
 Define an Employee structure containing an integer ID, a name (maximum 30
characters), and a float salary.
 Dynamically allocate memory to store the records of the specified number of employees.
 Input the ID, name and salary of each employee.
 Display all employee records.
 Calculate and display the total payroll.
 Display the name and salary of the employee with the highest salary.

Sample Output
Enter number of employees: 3
Enter ID, Name, Salary of employee 1: 1 Ali 45000

Enter ID, Name, Salary of employee 2: 2 Sara 72000
Enter ID, Name, Salary of employee 3: 3 Usman 38000
--- Employee List ---
1 Ali Rs.45000.00
2 Sara Rs.72000.00
3 Usman Rs.38000.00

Total payroll: Rs.155000.00
Highest salary: Sara (Rs.72000.00)
Explanation: 45000 + 72000 + 38000 = 155000. Sara has the highest salary.



Task 5: Playlist Manager
Scenario: A music app maintains a playlist containing the duration of each song in minutes. Users
may remove songs from the end of the playlist when they no longer want to keep them. Write a C
program that manages the playlist dynamically. The program should allow the user to enter the
number of songs and their durations, display the playlist along with its total duration, and then ask
how many songs the user wants to remove from the end. After updating the playlist, display the
remaining songs and their total duration. If the requested number of songs to remove is equal to
or greater than the playlist size, display an appropriate message and retain the original playlist.
Finally, release the allocated memory and confirm that the playlist has been deleted.
Requirements:
 Dynamically allocate memory to store the durations of the songs.
 Input the duration of each song in minutes.
 Display the original playlist and its total duration.
 Ask the user how many songs to remove from the end of the playlist.
 If the number of songs to remove is less than the playlist size, update the playlist and
display the remaining songs and their total duration.
 If the user requests to remove all songs or more, display "Cannot remove that many
songs." and retain the original playlist.
 Release the allocated memory at the end, set the pointer to NULL, and confirm that the
pointer is NULL.
Sample Output
Enter number of songs: 4
Enter duration (minutes) of 4 songs: 3 4 5 2
Playlist: 3 4 5 2 (total 14 minutes)

Enter number of songs to remove from the end: 2
Playlist after removing: 3 4 (total 7 minutes)
Playlist deleted. Nothing left to play.

Reminders
 malloc gives uninitialised memory, calloc gives memory filled with zeros, and realloc resizes
an existing block.
 Always check for NULL after allocating. A failed allocation returns NULL.
 Every malloc, calloc or successful realloc needs a matching free.
 After free(), set the pointer to NULL so it does not become a dangling pointer.
 Use sizeof so the code works for any type, for example n * sizeof(int) or n * sizeof(struct
Employee).
