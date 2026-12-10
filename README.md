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