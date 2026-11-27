/*
 * PROGRAMMING FOR PROBLEM SOLVING IN C - LABORATORY QUESTIONS AND ANSWERS
 *
 * Every question below is a complete, independent program with its own main().
 * Copy one question at a time into your compiler.
 */


/* ========================= Q1 =========================
 * Write a C program to calculate the sum of the digits of a positive
 * integer using a loop.
 */
#include <stdio.h>

int main() {
    int n, sum = 0, rem;
    scanf("%d", &n);
    while (n > 0) {
        rem = n % 10;
        sum += rem;
        n /= 10;
    }
    printf("Sum = %d", sum);
    return 0;
}


/* ========================= Q2 =========================
 * Write a C program to count the number of even and odd elements in an
 * integer array.
 */
#include <stdio.h>

int main() {
    int a[100], n, i, even = 0, odd = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (a[i] % 2 == 0)
            even++;
        else
            odd++;
    }
    printf("Even = %d\nOdd = %d", even, odd);
    return 0;
}


/* ========================= Q3 =========================
 * Write a C program using nested loops to print the following pattern.
 *
 * *
 * **
 * ***
 */
#include <stdio.h>

int main() {
    int i, j;
    for (i = 1; i <= 3; i++) {
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}


/* ========================= Q4 =========================
 * Write a C program using nested loops to print the following pattern.
 *
 * 1
 * 23
 * 456
 */
#include <stdio.h>

int main() {
    int i, j, num = 1;
    for (i = 1; i <= 3; i++) {
        for (j = 1; j <= i; j++)
            printf("%d", num++);
        printf("\n");
    }
    return 0;
}


/* ========================= Q5 =========================
 * Write a C program to find the second-largest element in an integer
 * array.
 */
#include <stdio.h>

int main() {
    int a[100], n, i, j, temp;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    for (i = 1; i < n; i++) {
        if (a[i] < a[0]) {
            printf("Second largest = %d", a[i]);
            return 0;
        }
    }
    printf("Second largest element not found");
    return 0;
}


/* ========================= Q6 =========================
 * Write a C program to rotate the elements of an integer array one
 * position to the right.
 */
#include <stdio.h>

int main() {
    int a[100], n, i, temp;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    temp = a[n - 1];
    for (i = n - 1; i > 0; i--)
        a[i] = a[i - 1];
    a[0] = temp;

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}


/* ========================= Q7 =========================
 * Write a recursive C function to calculate the sum of the first n
 * natural numbers.
 */
#include <stdio.h>

int sum(int n) {
    if (n == 0)
        return 0;
    return n + sum(n - 1);
}

int main() {
    int n;
    scanf("%d", &n);
    printf("Sum = %d", sum(n));
    return 0;
}


/* ========================= Q8 =========================
 * Write a recursive C function to find the factorial of a given
 * number.
 */
#include <stdio.h>

int factorial(int n) {
    if (n == 0)
        return 1;
    return n * factorial(n - 1);
}

int main() {
    int n;
    scanf("%d", &n);
    printf("Factorial = %d", factorial(n));
    return 0;
}


/* ========================= Q9 =========================
 * A gaming centre wants to maintain the details of its players. Write
 * a C program using a structure named Player to store the player's name,
 * score and game level. Accept the details of two players from the user
 * and display their details in a formatted manner.
 */
#include <stdio.h>

struct Player {
    char name[50];
    int score;
    int level;
};

int main() {
    struct Player p[2];
    int i;
    for (i = 0; i < 2; i++)
        scanf("%49s %d %d", p[i].name, &p[i].score, &p[i].level);

    for (i = 0; i < 2; i++)
        printf("Name: %s  Score: %d  Level: %d\n",
               p[i].name, p[i].score, p[i].level);
    return 0;
}


/* ========================= Q10 =========================
 * Write a C program using an array of structures to store the name
 * and score of three players and display the player with the highest
 * score.
 */
#include <stdio.h>

struct Player {
    char name[50];
    int score;
};

int main() {
    struct Player p[3];
    int i, max = 0;
    for (i = 0; i < 3; i++) {
        scanf("%49s %d", p[i].name, &p[i].score);
        if (p[i].score > p[max].score)
            max = i;
    }
    printf("Highest scorer: %s Score: %d", p[max].name, p[max].score);
    return 0;
}


/* ========================= Q11 =========================
 * Write a C program using a user-defined function to check whether a
 * given number is a palindrome.
 */
#include <stdio.h>

int palindrome(int n) {
    int temp = n, rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return temp == rev;
}

int main() {
    int n;
    scanf("%d", &n);
    if (palindrome(n))
        printf("Palindrome");
    else
        printf("Not Palindrome");
    return 0;
}


/* ========================= Q12 =========================
 * Write a C program using a user-defined function to check whether a
 * given number is an Armstrong number.
 */
#include <stdio.h>

int isArmstrong(int n) {
    int temp = n, rem, sum = 0;
    while (n > 0) {
        rem = n % 10;
        sum += rem * rem * rem;
        n /= 10;
    }
    return sum == temp;
}

int main() {
    int n;
    scanf("%d", &n);
    if (isArmstrong(n))
        printf("Armstrong");
    else
        printf("Not Armstrong");
    return 0;
}


/* ========================= Q13 =========================
 * Write a C program to find the sum of all even numbers from 1 to n
 * using a loop.
 */
#include <stdio.h>

int main() {
    int n, i, sum = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 2 == 0)
            sum += i;
    }
    printf("Sum = %d", sum);
    return 0;
}


/* ========================= Q14 =========================
 * Write a C program to demonstrate the use of the continue statement
 * by skipping all multiples of 3 between 1 and n.
 */
#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 3 == 0)
            continue;
        printf("%d ", i);
    }
    return 0;
}


/* ========================= Q15 =========================
 * Write a C program to add two matrices of the same order.
 */
#include <stdio.h>

int main() {
    int a[10][10], b[10][10], r, c, i, j;
    scanf("%d %d", &r, &c);

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }
    return 0;
}


/* ========================= Q16 =========================
 * Write a C program to find the intersection of two integer arrays
 * and display the common elements.
 */
#include <stdio.h>

int main() {
    int a[100], b[100], n, m, i, j;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &m);
    for (i = 0; i < m; i++)
        scanf("%d", &b[i]);

    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            if (a[i] == b[j]) {
                printf("%d ", a[i]);
                break;
            }
        }
    }
    return 0;
}


/* ========================= Q17 =========================
 * Write a C program to implement linear search and display the
 * position of the given key element in an array.
 */
#include <stdio.h>

int main() {
    int a[100], n, key, i, found = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (a[i] == key) {
            printf("Position = %d", i + 1);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Not Found");
    return 0;
}


/* ========================= Q18 =========================
 * Write a C program to implement bubble sort and display the array
 * after each pass.
 */
#include <stdio.h>

int main() {
    int a[100], n, i, j, temp;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
        for (j = 0; j < n; j++)
            printf("%d ", a[j]);
        printf("\n");
    }
    return 0;
}


/* ========================= Q19 =========================
 * Write a recursive C function to generate the Fibonacci series for a
 * given number of terms.
 */
#include <stdio.h>

int fibonacci(int n) {
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        printf("%d ", fibonacci(i));
    return 0;
}


/* ========================= Q20 =========================
 * Write a C program to dynamically allocate memory for n integers
 * using malloc(), read the values, calculate their average and release
 * the allocated memory using free().
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *a, n, i, sum = 0;
    float average;
    scanf("%d", &n);

    a = (int *)malloc(n * sizeof(int));
    if (a == NULL)
        return 1;

    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    average = (float)sum / n;
    printf("Average = %.2f", average);
    free(a);
    return 0;
}


/* ========================= Q21 =========================
 * Write a C program using pointers to find the largest and smallest
 * elements in an integer array.
 */
#include <stdio.h>

int main() {
    int a[100], n, i, *p, max, min;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    p = a;
    max = min = *p;
    for (i = 1; i < n; i++) {
        if (*(p + i) > max)
            max = *(p + i);
        if (*(p + i) < min)
            min = *(p + i);
    }
    printf("Largest = %d\nSmallest = %d", max, min);
    return 0;
}


/* ========================= Q22 =========================
 * Write a C program using pointers and a user-defined function to
 * modify two integer variables by adding 5 to the first variable and 10
 * to the second variable.
 */
#include <stdio.h>

void modify(int *a, int *b) {
    *a = *a + 5;
    *b = *b + 10;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    modify(&a, &b);
    printf("%d %d", a, b);
    return 0;
}


/* ========================= Q23 =========================
 * Write a C program using file handling to store a student's register
 * number, name and marks in three subjects. Calculate the total and
 * average marks, write the details into a file and display the mark
 * sheet by reading the file.
 */
#include <stdio.h>

int main() {
    FILE *fp;
    int reg, m1, m2, m3, total;
    float avg;
    char name[50];

    scanf("%d %49s %d %d %d", &reg, name, &m1, &m2, &m3);
    total = m1 + m2 + m3;
    avg = total / 3.0;

    fp = fopen("student.txt", "w");
    if (fp == NULL)
        return 1;
    fprintf(fp, "%d %s %d %d %d %d %.2f",
            reg, name, m1, m2, m3, total, avg);
    fclose(fp);

    fp = fopen("student.txt", "r");
    if (fp == NULL)
        return 1;
    fscanf(fp, "%d %49s %d %d %d %d %f",
           &reg, name, &m1, &m2, &m3, &total, &avg);
    printf("Register No: %d\nName: %s\nMarks: %d %d %d\nTotal: %d\nAverage: %.2f",
           reg, name, m1, m2, m3, total, avg);
    fclose(fp);
    return 0;
}


/* ========================= Q24 =========================
 * Write a C program using file handling to create a text file, store
 * student records and display all records using sequential file access.
 */
#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, reg;
    char name[50];

    scanf("%d", &n);
    fp = fopen("students.txt", "w");
    if (fp == NULL)
        return 1;

    for (i = 0; i < n; i++) {
        scanf("%d %49s", &reg, name);
        fprintf(fp, "%d %s\n", reg, name);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL)
        return 1;

    while (fscanf(fp, "%d %49s", &reg, name) == 2)
        printf("%d %s\n", reg, name);

    fclose(fp);
    return 0;
}


/* ========================= Q25 =========================
 * Write a menu-driven text-based quiz game in C using a structure to
 * store questions, answers and scores. Accept the player's responses,
 * calculate the score and display the final result.
 */
#include <stdio.h>

struct Question {
    char question[100];
    char answer;
};

int main() {
    struct Question q[3] = {
        {"Capital of India? A. Chennai B. Delhi C. Mumbai", 'B'},
        {"2 + 2? A. 3 B. 4 C. 5", 'B'},
        {"C language is a? A. Programming language B. Game C. OS", 'A'}
    };
    int i, score = 0, choice;
    char ans;

    do {
        printf("\n1. Play Quiz\n2. Exit\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            score = 0;
            for (i = 0; i < 3; i++) {
                printf("\n%s\n", q[i].question);
                scanf(" %c", &ans);
                if (ans == q[i].answer)
                    score++;
            }
            printf("Final Score = %d/3\n", score);
        }
    } while (choice != 2);

    return 0;
}






//commoand to clear 
1. Close Google Chrome
taskkill /F /IM chrome.exe
    2: Clear Chrome browsing history
    del /F /Q "%LOCALAPPDATA%\Google\Chrome\User Data\Default\History"
    3: Clear cache
    rmdir /S /Q "%LOCALAPPDATA%\Google\Chrome\User Data\Default\Cache"
    4: Clear cookies
    del /F /Q "%LOCALAPPDATA%\Google\Chrome\User Data\Default\Network\Cookies"
    5: Clear saved website data
    rmdir /S /Q "%LOCALAPPDATA%\Google\Chrome\User Data\Default\Code Cache"
rmdir /S /Q "%LOCALAPPDATA%\Google\Chrome\User Data\Default\GPUCache"

    //cmd clear
    To clear the visible command history, use:
    doskey /reinstall
    
