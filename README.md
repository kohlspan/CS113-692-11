# CS113 - 692
## 69

## WEEK 1
Git:
git keeps record of code, github is a website to store and share codes with other people
git init - start tracking the folder
git add - stages the files to will be committed, use . to add all
git status - checks changes made to files since the last commit
git commit - saves all changes added, use -m to write what was changed
git push - pushes the commit up to a connected repository

Data types:
int - takes in an integer | %d
long - extends an int to hold larger values | %li / %lf
long long - same as long, but guarantees at least 64 bits | %lli / %llf
char - takes in 1 character, surrounded with single quotes | %c
string - c does not have built in strings, made by char[] and surrounded with double quotes, saves the characters like an array with a null terminator at the end | %s
float - takes in number with decimals | %f
double - same as float, but stores double in size | %lf
unsigned - specifies that the data does not hold negative values, allowing for more storage for positive numbers | %u

Functions:
printf() - formats a message to the terminal, uses format specifiers as placeholders for variables
main() - main process that will run everything inside automatically

## WEEK 2
Git:
git clone - downloads a project to your computer, use if project is not in pc
git pull - take changes from the cloud and applies to project, use if project is already in pc

Functions:
from stdlib.h, converts string into another type
atoi(str) - changes to int
atol(str) - changes to long
atof(str) - changes to double
atoll(str) - changes to long long

/Input functions
fgets(var, size, source) - takes in a string and stores it in a variable
    var - variable that will store the string into
    size - size of the str, ideally at least the size of the string + 2 for newline and null terminator
    source - reference that fgets will read from
getchar(char) - reads from input, returns first character. remaining characters stays in buffer and overflows to proceeding input functions

if(int), else if(int), else - if condition is true, execute code inside block and skip the statements afterward. if condition is false, skip to the next condition in line or until else statement or no more conditions
    0, 0.0, '\0' = false | everything else = true, usually denoted as 1

/Loops
while(condition) - executes everything inside the code block until the condition is false and loops after the last line
for(i; condition; statement) - executes everything inside the code block if condition is true, then executes statement before checking the condition again. loops over until condition is false
break - stops a while or for loop immediately