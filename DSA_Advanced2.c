#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
#include <limits.h>
#include <dirent.h>
#include <sys/stat.h>

//Input angles of a triangle and check whether the triangle is valid or not.
int trianglesValidity() {
    double a, b, c;

    printf("Enter the three sides of the triangle: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        printf("Invalid input. Please enter three numbers.\n");
        return 1;
    }

    if (a > 0 && b > 0 && c > 0 &&
        (a + b > c) && (b + c > a) && (a + c > b)) {
        printf("The triangle is valid.\n");
    } else {
        printf("The triangle is not valid.\n");
    }

    return 0;
}

// Input all sides of a triangle and check whether the triangle is valid or not.
int isValidTriangleBySides(); {
    double a, b, c;

    printf("Enter the three sides of the triangle: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        printf("Invalid input. Please enter three numbers.\n");
        return 1;
    }

    if (a+b<=c || b+c<=a || a+c<=b)
        printf("Invalid\n");
    else if (a==b && b==c)
        printf("Equilateral\n");
    else if (a==b || b==c || a==c)
        printf("Isosceles\n");
    else
        printf("Scalene\n");

    return 0;
}

// Check whether the triangle is an equilateral, isosceles or scalene triangle.
int getTriangleType() {
    double a, b, c, d, s;
    printf("Enter a, b, c: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3 || a == 0) return 1;
    d = b * b - 4 * a * c;
    s = sqrt(d < 0 ? -d : d) / (2 * a);
    if (d >= 0) printf("Real: %.2lf, %.2lf\n", -b / (2 * a) + s, -b / (2 * a) - s);
    else printf("Complex: %.2lf + %.2lfi, %.2lf - %.2lfi\n", -b / (2 * a), s, -b / (2 * a), s);
    return 0;
}


// Find all roots of a quadratic equation.
int findQuadraticRoots() {
    double a, b, c, d, r1, r2;
    printf("Enter a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) return printf("Not a quadratic equation.\n"), 1;

    d = b * b - 4 * a * c;

    if (d > 0)
        printf("Roots: %.2lf and %.2lf\n", (-b + sqrt(d)) / (2 * a), (-b - sqrt(d)) / (2 * a));
    else if (d == 0)
        printf("Root: %.2lf\n", -b / (2 * a));
    else
        printf("Roots: %.2lf+%.2lfi and %.2lf-%.2lfi\n", -b / (2 * a), sqrt(-d) / (2 * a), -b / (2 * a), sqrt(-d) / (2 * a));

    return 0;
}


// Calculate profit or loss.
int profitOrLoss() {
    double cp, sp;
    printf("Enter CP and SP: ");
    scanf("%lf %lf", &cp, &sp);

    if (sp > cp) printf("Profit = %.2lf\n", sp - cp);
    else if (cp > sp) printf("Loss = %.2lf\n", cp - sp);
    else printf("No Profit, No Loss.\n");

    return 0;
}

// Reverse A given Number

int reverseNumber() {
    long long n, reversed = 0, remainder;

    printf("Enter an integer: ");
    scanf("%lld", &n);

    while (n != 0) {
        remainder = n % 10;
        reversed = reversed * 10 + remainder;
        n /= 10;
    }

    printf("Reversed number = %lld\n", reversed);
    return 0;
}
// Find Number Is Armstrong Or Not
int isArmstrong() {
    int n, temp, d = 0;
    double sum = 0;
    printf("Enter number: ");
    scanf("%d", &n);
    if (n < 0) return printf("Not an Armstrong number.\n"), 0;

    for (temp = n; temp > 0; temp /= 10) d++;
    for (temp = n; temp > 0; temp /= 10) sum += pow(temp % 10, d);

    printf("%d is %sArmstrong number.\n", n, (int)round(sum) == n ? "" : "not an ");
    return 0;
}

// Calculate Sum of Natural Numbers

int sumNatural() {
    long long n;
    printf("Enter n: ");
    scanf("%lld", &n);
    printf("Sum = %lld\n", n * (n + 1) / 2);
    return 0;
}

// Display Fibonacci Series

int fibonacciSeries() {
    int n, a = 0, b = 1, next;
    printf("Enter terms: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("%d ", a);
        next = a + b, a = b, b = next;
    }
    return 0;
}

// Find LCM of two Numbers

int lcmTwoNumbers() {
    long long a, b, x, y, t;
    printf("Enter two numbers: ");
    scanf("%lld %lld", &a, &b);
    x = a, y = b;
    while (y != 0) t = y, y = x % y, x = t;
    printf("LCM = %lld\n", (a && b) ? (a / x) * b : 0);
    return 0;
}

// Reverse a Number

int isPalindromeNumber() {
    long long n, rev = 0;
    printf("Enter number: ");
    scanf("%lld", &n);
    while (n != 0) rev = rev * 10 + n % 10, n /= 10;
    printf("Reversed = %lld\n", rev);
    return 0;
}
// Check Whether a Number is A Palindrome or Not

int countDigits() {
    long long n, rev = 0, temp;
    printf("Enter number: ");
    scanf("%lld", &n);
    if (n < 0) return printf("Not a palindrome.\n"), 0;
    for (temp = n; temp > 0; temp /= 10) rev = rev * 10 + temp % 10;
    printf("%lld is %sa palindrome.\n", n, rev == n ? "" : "not ");
    return 0;
}

// Count Number of Digits of an Integer 

int genericRoot() {
    long long n;
    int count = 0;
    printf("Enter an integer: ");
    scanf("%lld", &n);
    if (n == 0) count = 1;
    else for (; n != 0; n /= 10) count++;
    printf("Digits = %d\n", count);
    return 0;
}

// Find A Generic Root Of Number

int printCalendar() {
    long n;
    scanf("%ld", &n);
    printf("%ld\n", n ? 1 + (n - 1) % 9 : 0);
    return 0;
}

// Print A Calendar Taking Input From User Using Loop

int isDivisibleBy11Vedic() {
    int m, y, d = 1, w, days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31}, t[] = {0,3,2,5,0,3,5,1,4,6,2,4};
    scanf("%d %d", &m, &y);
    if (m < 3) y--;
    w = (y + y/4 - y/100 + y/400 + t[m-1] + 1) % 7;
    y += (m < 3);
    if (m == 2 && ((y%4 == 0 && y%100 != 0) || y%400 == 0)) days[2] = 29;
    printf("Su Mo Tu We Th Fr Sa\n");
    for (int i = 0; i < w; i++) printf("   ");
    while (d <= days[m]) {
        printf("%2d%c", d++, (w + d - 1) % 7 ? ' ' : '\n');
    }
    printf("\n");
    return 0;
}

// Number Is Divisible By 11 Using (VEDIC MATH)

int amountDenomination() {
    long long n;
    int s = 0, sign = 1;
    scanf("%lld", &n);
    if (n < 0) n = -n;
    while (n > 0) {
        s += sign * (int)(n % 10);
        sign = -sign;
        n /= 10;
    }
    printf("%s\n", s % 11 == 0 ? "Divisible by 11" : "Not divisible by 11");
    return 0;
}
// Denomination of an Amount

int generateIpv4Addresses() {
    long amt;
    int notes[] = {2000, 500, 200, 100, 50, 20, 10, 5, 2, 1}, c;
    scanf("%ld", &amt);
    for (int i = 0; i < 10; i++) {
        if ((c = amt / notes[i]) > 0) printf("%d : %d\n", notes[i], c);
        amt %= notes[i];
    }
    return 0;
}



// For Loop Questions
// • Generate IP (Internet Protocol) Addresses Using

int multiplicationTable() {
    for (int a = 0; a < 256; a++)
        for (int b = 0; b < 256; b++)
            for (int c = 0; c < 256; c++)
                for (int d = 0; d < 256; d++)
                    printf("%d.%d.%d.%d\n", a, b, c, d);
    return 0;
}

// Print Multiplication Table Using

int sortFloatArray() {
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= 10; i++) printf("%d x %d = %d\n", n, i, n * i);
    return 0;
}

// Sort A Float Array In Ascending And Descending Order Using
int gcdTwoNumbers() {
    int n;
    scanf("%d", &n);
    float a[n], t;
    for (int i = 0; i < n; i++) scanf("%f", &a[i]);

    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j]) { t = a[i]; a[i] = a[j]; a[j] = t; }
    for (int i = 0; i < n; i++) printf("%.2f ", a[i]);
    printf("\n");

    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j]) { t = a[i]; a[i] = a[j]; a[j] = t; }
    for (int i = 0; i < n; i++) printf("%.2f ", a[i]);
    printf("\n");
    return 0;
}

// Find GCD of two Numbers Using

int convertTemperature() {
    int a, b, gcd = 1;
    scanf("%d %d", &a, &b);
    for (int i = 1; i <= a && i <= b; i++)
        if (a % i == 0 && b % i == 0) gcd = i;
    printf("%d\n", gcd);
    return 0;
}

// Temperature Conversion Celsius To Fahrenheit And Vice Versa

int findDay() {
    int ch;
    float t;
    scanf("%d %f", &ch, &t);
    switch (ch) {
        case 1: printf("%.2f\n", (t * 9.0f / 5.0f) + 32.0f); break;
        case 2: printf("%.2f\n", (t - 32.0f) * 5.0f / 9.0f); break;
        default: printf("Invalid choice\n");
    }
    return 0;
}

// Find The Day

int calculator() {
    int d;
    scanf("%d", &d);
    switch (d) {
        case 1: printf("Monday\n"); break;
        case 2: printf("Tuesday\n"); break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n"); break;
        case 5: printf("Friday\n"); break;
        case 6: printf("Saturday\n"); break;
        case 7: printf("Sunday\n"); break;
        default: printf("Invalid day\n");
    }
    return 0;
}

// Calculator

int marksGrade() {
    char op;
    double a, b;
    scanf(" %c %lf %lf", &op, &a, &b);
    switch (op) {
        case '+': printf("%.2lf\n", a + b); break;
        case '-': printf("%.2lf\n", a - b); break;
        case '*': printf("%.2lf\n", a * b); break;
        case '/': printf(b != 0 ? "%.2lf\n" : "Division by zero\n", b != 0 ? a / b : 0); break;
        case '%': printf((long)b != 0 ? "%ld\n" : "Division by zero\n", (long)a % (long)b); break;
        default: printf("Invalid operator\n");
    }
    return 0;
}

// Find A Grade Of Given Marks or (Find a Grade of Given Marks Using Switch Case)

int cylinderMetrics() {
    int m;
    scanf("%d", &m);
    if (m < 0 || m > 100) { printf("Invalid marks\n"); return 0; }
    switch (m / 10) {
        case 10:
        case 9: printf("Grade A\n"); break;
        case 8: printf("Grade B\n"); break;
        case 7: printf("Grade C\n"); break;
        case 6: printf("Grade D\n"); break;
        case 5: printf("Grade E\n"); break;
        default: printf("Grade F\n");
    }
    return 0;
}

// Find Radius, Circumference and Volume of Cylinder
#define PI 3.14159265

int removeVowels() {
    double r, h;
    scanf("%lf %lf", &r, &h);
    printf("Radius: %.2lf\nCircumference: %.2lf\nVolume: %.2lf\n", r, 2 * PI * r, PI * r * r * h);
    return 0;
}
// Remove All Vowels From A String
int dayOfWeekName() {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 0;
    for (int i = 0; s[i]; i++) {
        char c = (char)tolower((unsigned char)s[i]);
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u')
            putchar(s[i]);
    }
    return 0;
}

// Print day of week name using switch case.
int totalMonthDays() {
    int d;
    scanf("%d", &d);
    switch (d) {
        case 1: printf("Monday\n"); break;
        case 2: printf("Tuesday\n"); break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n"); break;
        case 5: printf("Friday\n"); break;
        case 6: printf("Saturday\n"); break;
        case 7: printf("Sunday\n"); break;
        default: printf("Invalid day\n");
    }
    return 0;
}


// Print total number of days in a month using switch case.
int vowelOrConsonant() {
    int m, y;
    scanf("%d %d", &m, &y);
    switch (m) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            printf("31\n"); break;
        case 4: case 6: case 9: case 11:
            printf("30\n"); break;
        case 2:
            printf("%d\n", ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0) ? 29 : 28);
            break;
        default:
            printf("Invalid month\n");
    }
    return 0;
}


// Check whether an alphabet is a vowel or consonant using a switch case.
int maxOfTwo() {
    char ch;
    scanf(" %c", &ch);
    ch = (char)tolower((unsigned char)ch);
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("Vowel\n"); break;
        default:
            printf("%s\n", (ch >= 'a' && ch <= 'z') ? "Consonant" : "Not an alphabet");
    }
    return 0;
}
// Find the maximum between two numbers using the switch case.
int evenOrOdd() {
    double a, b;
    scanf("%lf %lf", &a, &b);
    switch (a > b) {
        case 1: printf("%.2lf\n", a); break;
        default: printf(a < b ? "%.2lf\n" : "Equal: %.2lf\n", a < b ? b : a);
    }
    return 0;
}


// Check whether a number is positive, negative or zero using a switch case.
int positiveNegativeZero() {
    long long n;
    scanf("%lld", &n);
    switch ((int)(llabs(n) % 2)) {
        case 0: printf("Even\n"); break;
        default: printf("Odd\n");
    }
    return 0;
}
// Find roots of a quadratic equation using switch case.
int signOfNumber() {
    double a, b, c, d, r1, r2;
    scanf("%lf %lf %lf", &a, &b, &c);
    if (a == 0) { printf("Not quadratic\n"); return 0; }
    d = b * b - 4 * a * c;
    switch ((d > 0) - (d < 0)) {
        case 1:
            r1 = (-b + sqrt(d)) / (2 * a);
            r2 = (-b - sqrt(d)) / (2 * a);
            printf("Real distinct: %.2lf, %.2lf\n", r1, r2);
            break;
        case 0:
            r1 = -b / (2 * a);
            printf("Real equal: %.2lf\n", r1);
            break;
        default: {
            double re = -b / (2 * a), im = sqrt(-d) / (2 * a);
            printf("Complex: %.2lf + %.2lfi, %.2lf - %.2lfi\n", re, im, re, im);
        }
    }
    return 0;
}
// Create a Simple Calculator using a switch case.
int quadraticRootsSwitch() {
    char op;
    double a, b;
    scanf(" %c %lf %lf", &op, &a, &b);
    switch (op) {
        case '+': printf("%.2lf\n", a + b); break;
        case '-': printf("%.2lf\n", a - b); break;
        case '*': printf("%.2lf\n", a * b); break;
        case '/':
            if (b != 0.0) printf("%.2lf\n", a / b);
            else printf("Division by zero\n");
            break;
        case '%':
            if ((long long)b != 0) printf("%lld\n", (long long)a % (long long)b);
            else printf("Division by zero\n");
            break;
        default: printf("Invalid operator\n");
    }
    return 0;
}

// Insert An Element Desired or Specific Position In An Array

int simpleCalculator() {
    int n, pos, val;
    scanf("%d", &n);
    int a[n + 1];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d %d", &val, &pos);

    if (pos < 1 || pos > n + 1) { printf("Invalid position\n"); return 0; }
    for (int i = n; i >= pos; i--) a[i] = a[i - 1];
    a[pos - 1] = val;
    n++;

    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}

// Remove Duplicates Items In An Array

int insertAtPosition() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; ) {
            if (a[i] == a[j]) {
                for (int k = j; k < n - 1; k++) a[k] = a[k + 1];
                n--;
            } else {
                j++;
            }
        }
    }

    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}

// Delete Element From Array At Desired Or Specific Position

int removeDuplicates() {
    int n, pos;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &pos);

    if (pos < 1 || pos > n) { printf("Invalid position\n"); return 0; }
    for (int i = pos - 1; i < n - 1; i++) a[i] = a[i + 1];
    n--;

    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}

// Check String Is Palindrome Or Not Using For Loop

int deleteAtPosition() {
    const char msg[] = "I AM IDIOT";
    int len = (int)strlen(msg);
    char name[100];

    for (int i = 0; i < len; i++) {
        if (scanf(" %c", &name[i]) != 1) return 0;
        putchar(msg[i]);
    }
    name[len] = '\0';
    putchar('\n');
    return 0;
}

// Convert All Input String Simultaneously Into Asterisk ( * )

int printIdiotInsteadOfName() {
    char masked[1000];
    int i = 0, ch;

    while (i < (int)sizeof(masked) - 1 && (ch = getchar()) != EOF && ch != '\n') {
        masked[i++] = '*';
        putchar('*');
    }
    masked[i] = '\0';
    putchar('\n');
    return 0;
}
// ----------------------------------------------------------
// Read and print elements of the array. – using recursion.

void readArr(int a[], int n, int idx) {
    if (idx == n) return;
    scanf("%d", &a[idx]);
    readArr(a, n, idx + 1);
}

void printArr(int a[], int n, int idx) {
    if (idx == n) return;
    printf("%d ", a[idx]);
    printArr(a, n, idx + 1);
}

int printArrayRecursive() {
    int n;
    scanf("%d", &n);
    int a[n];
    readArr(a, n, 0);
    printArr(a, n, 0);
    printf("\n");
    return 0;
}

// Print all negative elements in an array.
int printNegativeElements() {
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    for (int i = 0; i < n; i++) {
        if (a[i] < 0) printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
// --------------------------------------------
// Sum of all array elements. – using recursion.

int sum(int a[], int n) { return n ? a[n - 1] + sum(a, n - 1) : 0; }

int main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("%d\n", sum(a, n));
    return 0;
}
// -------------------------------------------------------------------
// Find a maximum and minimum element in an array. – using recursion.
int mm(int a[], int n, int f) {
    if (n == 1) return a[0];
    int p = mm(a, n - 1, f);
    return f ? (a[n - 1] > p ? a[n - 1] : p) : (a[n - 1] < p ? a[n - 1] : p);
}

int main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Max: %d\nMin: %d\n", mm(a, n, 1), mm(a, n, 0));
    return 0;
}
// -------------------------------------------------------------------
// Get the second largest element in an array.


void sec(int a[], int n, int *m1, int *m2) {
    if (!n--) return;
    if (*a > *m1) { *m2 = *m1; *m1 = *a; }
    else if (*a > *m2 && *a != *m1) *m2 = *a;
    sec(a + 1, n, m1, m2);
}

int secondLargestOfArray() {
    int n, a[100], m1 = INT_MIN, m2 = INT_MIN;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    sec(a, n, &m1, &m2);
    printf("%d\n", m2);
    return 0;
}
// -------------------------------------------------------------------
// Count the total number of even and odd elements in an array.

void eo(int a[], int n, int *e, int *o) {
    if (n--) *a % 2 ? (*o)++ : (*e)++, eo(a + 1, n, e, o);
}

int  evenOddElementsArray() {
    int n, a[100], e = 0, o = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    eo(a, n, &e, &o);
    return printf("Even: %d\nOdd: %d\n", e, o) * 0;
}

// -------------------------------------------------------------------
// Count the total number of negative elements in an array.

int neg(int a[], int n) { return n ? (*a < 0) + neg(a + 1, n - 1) : 0; }

int negativeElementsArray() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    return printf("%d\n", neg(a, n)) * 0;
}
// -------------------------------------------------------------------
// Insert an element in an array.

void ins(int a[], int n, int x, int p) {
    if (n-- > p) a[n + 1] = a[n], ins(a, n, x, p);
    else a[p] = x;
}

int elementArray() {
    int n, a[100], x, p;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d %d", &x, &p);
    ins(a, n, x, p);
    for (int i = 0; i <= n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// -------------------------------------------------------------------
// Delete an element from an array at the specified position.


void del(int a[], int n, int p) {
    if (++p < n) a[p - 1] = a[p], del(a, n, p);
}

int DeleteElementPosition() {
    int n, a[100], p;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &p);
    del(a, n, p);
    for (int i = 0; i < n - 1; i++) printf("%d ", a[i]);
    return puts("") * 0;
}

// -------------------------------------------------------------------
// Count frequency of each element in an array.
void freq(int a[], int n, int i, int j, int c) { if (i < n) j < n ? (a[i] != -1 && a[j] == a[i] && (a[j] = -1, c++), freq(a, n, i, j + 1, c)) : (a[i] != -1 && printf("%d: %d\n", a[i], c), freq(a, n, i + 1, i + 2, 1));}

int CountFrequencyElement() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    freq(a, n, 0, 1, 1);
    return 0;
}
// -------------------------------------------------------------------
// Print all unique elements in the array.
void uniq(int a[], int n, int i, int j, int c) { if (i < n) j < n ? (i != j && a[i] == a[j] && c++, uniq(a, n, i, j + 1, c)) : (!c && printf("%d ", a[i]), uniq(a, n, i + 1, 0, 0));}
int PrintAllUniqueElementsintheArray() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    return uniq(a, n, 0, 0, 0), puts("") * 0;
}
// -------------------------------------------------------------------
// Count the total number of duplicate elements in an array.

void dup(int a[], int n, int i, int j, int *d) { if (i < n) j < n ? (a[i] != -1 && a[j] == a[i] && (a[j] = -1, (*d)++), dup(a, n, i, j + 1, d)) : dup(a, n, i + 1, i + 2, d);}

int a1main() {
    int n, a[100], d = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    return dup(a, n, 0, 1, &d), printf("%d\n", d) * 0;
}

// -------------------------------------------------------------------
//  Merge two arrays to the third array.

void mrg(int a[], int b[], int c[], int n, int m, int i) {
    if (i < n + m) c[i] = i < n ? a[i] : b[i - n], mrg(a, b, c, n, m, i + 1);
}

int a2main() {
    int n, m, a[100], b[100], c[200];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &m);
    for (int i = 0; i < m; i++) scanf("%d", &b[i]);
    mrg(a, b, c, n, m, 0);
    for (int i = 0; i < n + m; i++) printf("%d ", c[i]);
    return puts("") * 0;
}

// -------------------------------------------------------------------
//  Find the reverse of an array.

void rev(int a[], int l, int r) {
    if (l < r) { int t = a[l]; a[l] = a[r]; a[r] = t; rev(a, l + 1, r - 1); }
}

int a3main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    rev(a, 0, n - 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// -------------------------------------------------------------------
//  Put even and odd elements of an array in two separate arrays.


void split(int a[], int n, int e[], int *ec, int o[], int *oc) { if (n--) *a % 2 ? (o[(*oc)++] = *a) : (e[(*ec)++] = *a), split(a + 1, n, e, ec, o, oc);}

int a4main() {
    int n, a[100], e[100], o[100], ec = 0, oc = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    split(a, n, e, &ec, o, &oc);
    for (int i = 0; i < ec; i++) printf("%d ", e[i]);
    puts("");
    for (int i = 0; i < oc; i++) printf("%d ", o[i]);
    return puts("") * 0;
}

// -------------------------------------------------------------------
// Search an element in an array.

int srch(int a[], int n, int x, int i) {
    return i == n ? -1 : (a[i] == x ? i : srch(a, n, x, i + 1));
}

int a5main() {
    int n, a[100], x;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &x);
    return printf("%d\n", srch(a, n, x, 0)) * 0;
}
// -------------------------------------------------------------------
// Sort array elements in ascending or descending order.

void srt(int a[], int n, int i, int j, int d) { if (i < n) j < n ? ((d ? a[j] < a[i] : a[j] > a[i]) && (a[i] ^= a[j], a[j] ^= a[i], a[i] ^= a[j]), srt(a, n, i, j + 1, d)) : srt(a, n, i + 1, i + 2, d);}

int a6main() {
    int n, a[100], d;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &d);
    srt(a, n, 0, 1, d);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// -------------------------------------------------------------------
// Sort even and odd elements of the array separately.

void s(int a[], int n, int i, int j) { if (i < n) j < n ? ((a[i] % 2 == a[j] % 2 && a[j] < a[i]) && (a[i] ^= a[j], a[j] ^= a[i], a[i] ^= a[j]), s(a, n, i, j + 1)) : s(a, n, i + 1, i + 2);}

int a7main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    s(a, n, 0, 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// -------------------------------------------------------------------
// Left rotate an array.

void rev(int a[], int l, int r) { if (l < r) a[l] ^= a[r], a[r] ^= a[l], a[l] ^= a[r], rev(a, l + 1, r - 1);}

int a8main() {
    int n, a[100], k;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);
    if (n > 0 && (k %= n)) rev(a, 0, k - 1), rev(a, k, n - 1), rev(a, 0, n - 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// Array Rotation
// 1. Left Rotate an Array

void rev_l(int a[], int l, int r) {
    if (l < r) a[l] ^= a[r], a[r] ^= a[l], a[l] ^= a[r], rev_l(a, l + 1, r - 1);
}

void lrot(int a[], int n, int k) {
    if (n > 0 && (k %= n)) rev_l(a, 0, k - 1), rev_l(a, k, n - 1), rev_l(a, 0, n - 1);
}

int a9main() {
    int n, a[100], k;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);
    lrot(a, n, k);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// Right Rotate an Array


void rev_r(int a[], int l, int r) {
    if (l < r) a[l] ^= a[r], a[r] ^= a[l], a[l] ^= a[r], rev_r(a, l + 1, r - 1);
}

void rrot(int a[], int n, int k) {
    if (n > 0 && (k %= n)) rev_r(a, 0, n - 1), rev_r(a, 0, k - 1), rev_r(a, k, n - 1);
}

int a10main() {
    int n, a[100], k;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);
    rrot(a, n, k);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// 6. Matrix Questions
// Add Two Matrices
void madd(int r, int c, int a[][100], int b[][100], int res[][100], int i, int j) {
    if (i < r) j < c ? (res[i][j] = a[i][j] + b[i][j], madd(r, c, a, b, res, i, j + 1))
                      : madd(r, c, a, b, res, i + 1, 0);
}

int AddTwoMatrices() {
    int r, c, a[100][100], b[100][100], res[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &b[i][j]);
    madd(r, c, a, b, res, 0, 0);
    for (int i = 0; i < r; i++, puts("")) for (int j = 0; j < c; j++) printf("%d ", res[i][j]);
    return 0;
}
4. Subtract Two Matrices


void msub(int r, int c, int a[][100], int b[][100], int res[][100], int i, int j) { if (i < r) j < c ? (res[i][j] = a[i][j] - b[i][j], msub(r, c, a, b, res, i, j + 1))             : msub(r, c, a, b, res, i + 1, 0);
}

int main() {
    int r, c, a[100][100], b[100][100], res[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &b[i][j]);
    msub(r, c, a, b, res, 0, 0);
    for (int i = 0; i < r; i++, puts("")) for (int j = 0; j < c; j++) printf("%d ", res[i][j]);
    return 0;
}
5. Scalar Matrix Multiplication

void smul(int r, int c, int a[][100], int k, int i, int j) { if (i < r) j < c ? (a[i][j] *= k, smul(r, c, a, k, i, j + 1)) : smul(r, c, a, k, i + 1, 0);}
int a12main() {
    int r, c, k, a[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    scanf("%d", &k);
    smul(r, c, a, k, 0, 0);
    for (int i = 0; i < r; i++, puts("")) for (int j = 0; j < c; j++) printf("%d ", a[i][j]);
    return 0;
}
// Multiply Two Matrices


void mmul(int r1, int c1, int c2, int a[][100], int b[][100], int res[][100], int i, int j, int k) {
    if (i < r1) j < c2 ? (k < c1 ? (res[i][j] += a[i][k] * b[k][j], mmul(r1, c1, c2, a, b, res, i, j, k + 1))
                                 : mmul(r1, c1, c2, a, b, res, i, j + 1, 0))
                       : mmul(r1, c1, c2, a, b, res, i + 1, 0, 0);
}

int a13main() {
    int r1, c1, r2, c2, a[100][100] = {0}, b[100][100] = {0}, res[100][100] = {0};
    scanf("%d %d", &r1, &c1);
    for (int i = 0; i < r1; i++) for (int j = 0; j < c1; j++) scanf("%d", &a[i][j]);
    scanf("%d %d", &r2, &c2);
    for (int i = 0; i < r2; i++) for (int j = 0; j < c2; j++) scanf("%d", &b[i][j]);
    mmul(r1, c1, c2, a, b, res, 0, 0, 0);
    for (int i = 0; i < r1; i++, puts("")) for (int j = 0; j < c2; j++) printf("%d ", res[i][j]);
    return 0;
}
// Check Whether Two Matrices Are Equal


int meq(int r, int c, int a[][100], int b[][100], int i, int j) {
    return i == r ? 1 : j == c ? meq(r, c, a, b, i + 1, 0)
           : a[i][j] != b[i][j] ? 0 : meq(r, c, a, b, i, j + 1);
}

int a14main() {
    int r, c, a[100][100], b[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &b[i][j]);
    return printf("%d\n", meq(r, c, a, b, 0, 0)) * 0;
}
// Sum of Main Diagonal Elements

int main_diag(int n, int a[][100], int i) { return i == n ? 0 : a[i][i] + main_diag(n, a, i + 1);}
int SummationDiagonalElements() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", main_diag(n, a, 0)) * 0;
}
// Sum of Minor Diagonal Elements
int minor_diag(int n, int a[][100], int i) { return i == n ? 0 : a[i][n - 1 - i] + minor_diag(n, a, i + 1);}
int SumofMinorDiagonalElements() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", minor_diag(n, a, 0)) * 0;
}
// Sum of Each Row and Column
void rc_sum(int r, int c, int a[][100], int i, int j, int rs, int cs) {  if (i < r) j < c ? rc_sum(r, c, a, i, j + 1, rs + a[i][j], cs + a[j][i]): (printf("R%d: %d C%d: %d\n", i, rs, i, cs), rc_sum(r, c, a, i + 1, 0, 0, 0));}
int main() {
    int r, c, a[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    rc_sum(r, c, a, 0, 0, 0, 0);
    return 0;
}
// Interchange Diagonals of a Matrix
void swap_diag(int n, int a[][100], int i) {
    if (i < n) { int t = a[i][i]; a[i][i] = a[i][n - 1 - i]; a[i][n - 1 - i] = t; swap_diag(n, a, i + 1); }
}

int a15main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    swap_diag(n, a, 0);
    for (int i = 0; i < n; i++, puts("")) for (int j = 0; j < n; j++) printf("%d ", a[i][j]);
    return 0;
}
// Upper Triangular Matrix

void upper_tri(int n, int a[][100], int i, int j) {
    if (i < n) j < n ? (printf("%d ", j >= i ? a[i][j] : 0), upper_tri(n, a, i, j + 1))
                      : (puts(""), upper_tri(n, a, i + 1, 0));
}

int a16main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    upper_tri(n, a, 0, 0);
    return 0;
}
13. Lower Triangular Matrix
void lower_tri(int n, int a[][100], int i, int j) { if (i < n) j < n ? (printf("%d ", i >= j ? a[i][j] : 0), lower_tri(n, a, i, j + 1)) : (puts(""), lower_tri(n, a, i + 1, 0));}
int a17main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    lower_tri(n, a, 0, 0);
    return 0;
}
14. Sum of Upper Triangular Matrix
int sum_upper(int n, int a[][100], int i, int j) { return i == n ? 0 : j == n ? sum_upper(n, a, i + 1, 0) : (j >= i ? a[i][j] : 0) + sum_upper(n, a, i, j + 1);}
int SummationUpperTriangularMatrix() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", sum_upper(n, a, 0, 0)) * 0;
}
// Sum of Lower Triangular Matrix
int sum_lower(int n, int a[][100], int i, int j) { return i == n ? 0 : j == n ? sum_lower(n, a, i + 1, 0) : (i >= j ? a[i][j] : 0) + sum_lower(n, a, i, j + 1);}
int a19main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", sum_lower(n, a, 0, 0)) * 0;
}
// Transpose of a Matrix

void mtrans(int r, int c, int a[][100], int t[][100], int i, int j) { if (i < r) j < c ? (t[j][i] = a[i][j], mtrans(r, c, a, t, i, j + 1)) : mtrans(r, c, a, t, i + 1, 0);}
int a20main() {
    int r, c, a[100][100], t[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    mtrans(r, c, a, t, 0, 0);
    for (int i = 0; i < c; i++, puts("")) for (int j = 0; j < r; j++) printf("%d ", t[i][j]);
    return 0;
}
// Determinant of a Matrix

void minor_mat(int n, int a[][100], int skip_c, int m[][100], int i, int j, int mi) {
    if (i < n) j < n ? (j != skip_c ? (m[mi][j > skip_c ? j - 1 : j] = a[i][j], minor_mat(n, a, skip_c, m, i, j + 1, mi))
                                    : minor_mat(n, a, skip_c, m, i, j + 1, mi))
                      : minor_mat(n, a, skip_c, m, i + 1, 0, mi + 1);
}

int det(int n, int a[][100], int c, int acc) {
    if (n == 1) return a[0][0];
    if (n == 2) return a[0][0] * a[1][1] - a[0][1] * a[1][0];
    if (c == n) return acc;
    int m[100][100];
    minor_mat(n, a, c, m, 1, 0, 0);
    return det(n, a, c + 1, acc + (c % 2 ? -1 : 1) * a[0][c] * det(n - 1, m, 0, 0));
}

int a21main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", det(n, a, 0, 0)) * 0;
}
// Identity Matrix Check

int is_id(int n, int a[][100], int i, int j) {
    return i == n ? 1 : j == n ? is_id(n, a, i + 1, 0)
           : a[i][j] != (i == j) ? 0 : is_id(n, a, i, j + 1);
}

int a22main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", is_id(n, a, 0, 0)) * 0;
}
// Sparse Matrix Check

int zeros(int r, int c, int a[][100], int i, int j) {
    return i == r ? 0 : j == c ? zeros(r, c, a, i + 1, 0) : (!a[i][j]) + zeros(r, c, a, i, j + 1);
}

int is_sparse(int r, int c, int a[][100]) {
    return zeros(r, c, a, 0, 0) > (r * c) / 2;
}

int a23main() {
    int r, c, a[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", is_sparse(r, c, a)) * 0;
}
// Symmetric Matrix Check

int is_sym(int n, int a[][100], int i, int j) {
    return i == n ? 1 : j == n ? is_sym(n, a, i + 1, 0)
           : a[i][j] != a[j][i] ? 0 : is_sym(n, a, i, j + 1);
}

int a24main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", is_sym(n, a, 0, 0)) * 0;
}
// 7. String Questions List
// String Char-Case Change

void toggle_case(char *s) {
    if (*s) *s = (*s >= 'a' && *s <= 'z') ? *s - 32 : (*s >= 'A' && *s <= 'Z') ? *s + 32 : *s, toggle_case(s + 1);
}

int a25main() {
    char s[100];
    scanf("%99s", s);
    toggle_case(s);
    return printf("%s\n", s) * 0;
}
// String Palindrome Check
int is_pal(char *s, int l, int r) {
    return l >= r ? 1 : s[l] != s[r] ? 0 : is_pal(s, l + 1, r - 1);
}

int slen_p(char *s) { return *s ? 1 + slen_p(s + 1) : 0; }

int a26main() {
    char s[100];
    scanf("%99s", s);
    return printf("%d\n", is_pal(s, 0, slen_p(s) - 1)) * 0;
}
// String Anagram Check


void count_f(char *s, int f[]) {
    if (*s) f[(unsigned char)*s]++, count_f(s + 1, f);
}

int same_f(int a[], int b[], int i) {
    return i == 256 ? 1 : a[i] != b[i] ? 0 : same_f(a, b, i + 1);
}

int is_anagram(char *a, char *b) {
    int fa[256] = {0}, fb[256] = {0};
    return count_f(a, fa), count_f(b, fb), same_f(fa, fb, 0);
}

int a27main() {
    char a[100], b[100];
    scanf("%99s %99s", a, b);
    return printf("%d\n", is_anagram(a, b)) * 0;
}
// Length of a String

int str_len(char *s) {
    return *s ? 1 + str_len(s + 1) : 0;
}

int a27main() {
    char s[100];
    scanf("%99s", s);
    return printf("%d\n", str_len(s)) * 0;
}
// Copy One String to Another

void str_cpy(char *dst, char *src) {
    (*dst = *src) && (str_cpy(dst + 1, src + 1), 1);
}

int a28main() {
    char a[100], b[100];
    scanf("%99s", a);
    str_cpy(b, a);
    return printf("%s\n", b) * 0;
}
// Concatenate Two Strings


void str_cat(char *dst, char *src) {
    *dst ? str_cat(dst + 1, src) : ((*dst = *src) && (str_cat(dst + 1, src + 1), 1));
}

int a29main() {
    char a[200], b[100];
    scanf("%99s %99s", a, b);
    str_cat(a, b);
    return printf("%s\n", a) * 0;
}
// Compare Two Strings

int str_cmp(char *a, char *b) {
    return (*a != *b || !*a) ? (unsigned char)*a - (unsigned char)*b : str_cmp(a + 1, b + 1);
}

int a30main() {
    char a[100], b[100];
    scanf("%99s %99s", a, b);
    return printf("%d\n", str_cmp(a, b)) * 0;
}

// 7. String Questions (Continued)
// 1. Convert Lowercase String to Uppercase
void to_upper(char *s) {
    if (*s) *s = (*s >= 'a' && *s <= 'z') ? *s - 32 : *s, to_upper(s + 1);
}

int a31main() {
    char s[100];
    scanf("%99s", s);
    to_upper(s);
    return printf("%s\n", s) * 0;
}
// Convert Uppercase String to Lowercase

void to_lower(char *s) {
    if (*s) *s = (*s >= 'A' && *s <= 'Z') ? *s + 32 : *s, to_lower(s + 1);
}

int a32main() {
    char s[100];
    scanf("%99s", s);
    to_lower(s);
    return printf("%s\n", s) * 0;
}
// Toggle Case of Each Character

void toggle_str(char *s) {
    if (*s) *s = (*s >= 'a' && *s <= 'z') ? *s - 32 : (*s >= 'A' && *s <= 'Z') ? *s + 32 : *s, toggle_str(s + 1);
}

int a33main() {
    char s[100];
    scanf("%99s", s);
    toggle_str(s);
    return printf("%s\n", s) * 0;
}
// Count Alphabets, Digits, and Special Characters

void count_ads(char *s, int *a, int *d, int *sp) {
    if (*s) ((*s >= 'a' && *s <= 'z') || (*s >= 'A' && *s <= 'Z')) ? (*a)++ : (*s >= '0' && *s <= '9') ? (*d)++ : (*sp)++,
            count_ads(s + 1, a, d, sp);
}

int a34main() {
    char s[100];
    int a = 0, d = 0, sp = 0;
    scanf("%99s", s);
    return count_ads(s, &a, &d, &sp), printf("A:%d D:%d S:%d\n", a, d, sp) * 0;
}
// Count Vowels and Consonants


int is_v(char c) {
    c |= 32;
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

void count_vc(char *s, int *v, int *c) {
    if (*s) ((*s >= 'a' && *s <= 'z') || (*s >= 'A' && *s <= 'Z')) ? (is_v(*s) ? (*v)++ : (*c)++) : 0,
            count_vc(s + 1, v, c);
}

int a35main() {
    char s[100];
    int v = 0, c = 0;
    scanf("%99s", s);
    return count_vc(s, &v, &c), printf("V:%d C:%d\n", v, c) * 0;
}
// Count Total Words in a String

int count_words(char *s, int in_w) {
    return !*s ? 0 : (*s != ' ' && *s != '\t' && *s != '\n')
           ? (!in_w) + count_words(s + 1, 1) : count_words(s + 1, 0);
}

int a36main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    return printf("%d\n", count_words(s, 0)) * 0;
}
// Reverse a String

void rev_s(char *s, int l, int r) {
    if (l < r) { char t = s[l]; s[l] = s[r]; s[r] = t; rev_s(s, l + 1, r - 1); }
}

int slen(char *s) { return *s ? 1 + slen(s + 1) : 0; }

int a37main() {
    char s[100];
    scanf("%99s", s);
    rev_s(s, 0, slen(s) - 1);
    return printf("%s\n", s) * 0;
}
// Check Whether a String Is a Palindrome


int pal_s(char *s, int l, int r) {
    return l >= r ? 1 : s[l] != s[r] ? 0 : pal_s(s, l + 1, r - 1);
}

int slen_p(char *s) { return *s ? 1 + slen_p(s + 1) : 0; }

int a38main() {
    char s[100];
    scanf("%99s", s);
    return printf("%d\n", pal_s(s, 0, slen_p(s) - 1)) * 0;
}
// Reverse Order of Words in a String
void rev_range(char *s, int l, int r) {
    if (l < r) { char t = s[l]; s[l] = s[r]; s[r] = t; rev_range(s, l + 1, r - 1); }
}

void rev_words(char *s, int i, int start, int len) {
    if (i > len) return;
    if (i == len || s[i] == ' ' || s[i] == '\n') {
        rev_range(s, start, i - 1);
        rev_words(s, i + 1, i + 1, len);
    } else rev_words(s, i + 1, start, len);
}

int slen_w(char *s) { return *s ? 1 + slen_w(s + 1) : 0; }

int a39main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    int n = slen_w(s);
    if (n > 0 && s[n - 1] == '\n') s[--n] = '\0';
    rev_range(s, 0, n - 1);
    rev_words(s, 0, 0, n);
    return printf("%s\n", s) * 0;
}
// 8. String Questions: Level Up
// First Occurrence of a Character
int first_occ(char *s, char ch, int i) {
    return !s[i] ? -1 : s[i] == ch ? i : first_occ(s, ch, i + 1);
}

int a40main() {
    char s[100], ch;
    scanf("%99s %c", s, &ch);
    return printf("%d\n", first_occ(s, ch, 0)) * 0;
}
// 11. Last Occurrence of a Character
int last_occ(char *s, char ch, int i, int last) {
    return !s[i] ? last : last_occ(s, ch, i + 1, s[i] == ch ? i : last);
}

int a41main() {
    char s[100], ch;
    scanf("%99s %c", s, &ch);
    return printf("%d\n", last_occ(s, ch, 0, -1)) * 0;
}
// Search All Occurrences of a Character
void all_occ(char *s, char ch, int i) {
    if (s[i]) (s[i] == ch && printf("%d ", i)), all_occ(s, ch, i + 1);
}

int a42main() {
    char s[100], ch;
    scanf("%99s %c", s, &ch);
    return all_occ(s, ch, 0), puts("") * 0;
}
// Count Occurrences of a Character
int cnt_occ(char *s, char ch) {
    return !*s ? 0 : (*s == ch) + cnt_occ(s + 1, ch);
}

int a43main() {
    char s[100], ch;
    scanf("%99s %c", s, &ch);
    return printf("%d\n", cnt_occ(s, ch)) * 0;
}
// Highest Frequency Character


void fill_f(char *s, int f[]) {
    if (*s) f[(unsigned char)*s]++, fill_f(s + 1, f);
}

int max_f_idx(int f[], int i, int best) {
    return i == 256 ? best : max_f_idx(f, i + 1, f[i] > f[best] ? i : best);
}

int a44main() {
    char s[100];
    int f[256] = {0};
    scanf("%99s", s);
    fill_f(s, f);
    return printf("%c\n", max_f_idx(f, 0, 0)) * 0;
}
// Lowest Frequency Character


void fill_fl(char *s, int f[]) {
    if (*s) f[(unsigned char)*s]++, fill_fl(s + 1, f);
}

int min_f_idx(int f[], int i, int best) {
    return i == 256 ? best : min_f_idx(f, i + 1, (f[i] > 0 && (best == -1 || f[i] < f[best])) ? i : best);
}

int a45main() {
    char s[100];
    int f[256] = {0};
    scanf("%99s", s);
    fill_fl(s, f);
    int idx = min_f_idx(f, 0, -1);
    return printf("%c\n", idx < 0 ? 0 : idx) * 0;
}
// Frequency of Each Character
void fill_fe(char *s, int f[]) {
    if (*s) f[(unsigned char)*s]++, fill_fe(s + 1, f);
}

void print_fe(int f[], int i) {
    if (i < 256) (f[i] && printf("%c: %d\n", i, f[i])), print_fe(f, i + 1);
}

int a46main() {
    char s[100];
    int f[256] = {0};
    scanf("%99s", s);
    return fill_fe(s, f), print_fe(f, 0), 0;
}
// Remove First Occurrence of a Character
void rem_first(char *s, char ch, int seen) {
    if (*s) (*s == ch && !seen) ? rem_first(s + 1, ch, 1) : (*s ? 0 : 0, putchar(*s), rem_first(s + 1, ch, seen));
}

void del_first_in(char *dst, char *src, char ch, int seen) {
    if (!*src) *dst = '\0';
    else if (*src == ch && !seen) del_first_in(dst, src + 1, ch, 1);
    else *dst = *src, del_first_in(dst + 1, src + 1, ch, seen);
}

int a47main() {
    char s[100], out[100], ch;
    scanf("%99s %c", s, &ch);
    del_first_in(out, s, ch, 0);
    return printf("%s\n", out) * 0;
}
// Remove Last Occurrence of a Character
int find_last(char *s, char ch, int i, int last) {
    return !s[i] ? last : find_last(s, ch, i + 1, s[i] == ch ? i : last);
}

void del_at(char *dst, char *src, int i, int skip) {
    if (!*src) *dst = '\0';
    else if (i == skip) del_at(dst, src + 1, i + 1, skip);
    else *dst = *src, del_at(dst + 1, src + 1, i + 1, skip);
}

int a48main() {
    char s[100], out[100], ch;
    scanf("%99s %c", s, &ch);
    del_at(out, s, 0, find_last(s, ch, 0, -1));
    return printf("%s\n", out) * 0;
}
// Delete All Occurrences of a Character

void del_all_c(char *dst, char *src, char ch) {
    if (!*src) *dst = '\0';
    else if (*src == ch) del_all_c(dst, src + 1, ch);
    else *dst = *src, del_all_c(dst + 1, src + 1, ch);
}

int a49main() {
    char s[100], out[100], ch;
    scanf("%99s %c", s, &ch);
    del_all_c(out, s, ch);
    return printf("%s\n", out) * 0;
}
// Remove All Repeated Characters
int seen_before(char *s, char ch, int i) {
    return i < 0 ? 0 : s[i] == ch ? 1 : seen_before(s, ch, i - 1);
}

void rem_rep(char *dst, char *src, int i) {
    if (!*src) *dst = '\0';
    else if (seen_before(src, *src, i - 1)) rem_rep(dst, src + 1, i + 1);
    else *dst = *src, rem_rep(dst + 1, src + 1, i + 1);
}

int a50main() {
    char s[100], out[100];
    scanf("%99s", s);
    rem_rep(out, s, 0);
    return printf("%s\n", out) * 0;
}
// Replace First Occurrence of a Character

void rep_first(char *s, char old_c, char new_c, int done) {
    if (*s) (*s == old_c && !done) ? (*s = new_c, rep_first(s + 1, old_c, new_c, 1))
                                   : rep_first(s + 1, old_c, new_c, done);
}

int a15mainmain() {
    char s[100], o, n;
    scanf("%99s %c %c", s, &o, &n);
    rep_first(s, o, n, 0);
    return printf("%s\n", s) * 0;
}
// Replace Last Occurrence of a Character
int last_c_idx(char *s, char ch, int i, int last) {
    return !s[i] ? last : last_c_idx(s, ch, i + 1, s[i] == ch ? i : last);
}

void rep_at(char *s, char ch, int i, int target) {
    if (s[i]) (i == target && (s[i] = ch)), rep_at(s, ch, i + 1, target);
}

int a16main() {
    char s[100], o, n;
    scanf("%99s %c %c", s, &o, &n);
    rep_at(s, n, 0, last_c_idx(s, o, 0, -1));
    return printf("%s\n", s) * 0;
}
// Replace All Occurrences of a Character
void rep_all(char *s, char old_c, char new_c) { if (*s) (*s == old_c && (*s = new_c)), rep_all(s + 1, old_c, new_c);}
int ReplaceAllOccurrencesCharacter() {
    char s[100], o, n;
    scanf("%99s %c %c", s, &o, &n);
    rep_all(s, o, n);
    return printf("%s\n", s) * 0;
}
// First Occurrence of a Word in a String
int match_at(char *s, char *w, int i, int j) {return !w[j] ? 1 : (!s[i + j] || s[i + j] != w[j]) ? 0 : match_at(s, w, i, j + 1);}
int first_word(char *s, char *w, int i) {return !s[i] ? -1 : match_at(s, w, i, 0) ? i : first_word(s, w, i + 1);}
int a53main() {
    char s[200], w[100];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    return printf("%d\n", first_word(s, w, 0)) * 0;
}
// 25. Last Occurrence of a Word in a String
int match_here(char *s, char *w, int i, int j) {
    return !w[j] ? 1 : (!s[i + j] || s[i + j] != w[j]) ? 0 : match_here(s, w, i, j + 1);
}

int last_word(char *s, char *w, int i, int last) {
    return !s[i] ? last : last_word(s, w, i + 1, match_here(s, w, i, 0) ? i : last);
}

int a54main() {
    char s[200], w[100];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    return printf("%d\n", last_word(s, w, 0, -1)) * 0;
}


// 8. String Questions: Level Up (Continued)
// 1. Search All Occurrences of a Word in a String

int w_match(char *s, char *w, int i, int j) {return !w[j] ? 1 : (!s[i + j] || s[i + j] != w[j]) ? 0 : w_match(s, w, i, j + 1);}
void all_words(char *s, char *w, int i) { if (s[i]) (w_match(s, w, i, 0) && printf("%d ", i)), all_words(s, w, i + 1);}
int main() {
    char s[200], w[100];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    return all_words(s, w, 0), puts("") * 0;
}
// Count Occurrences of a Word in a String


int w_here(char *s, char *w, int i, int j) {
    return !w[j] ? 1 : (!s[i + j] || s[i + j] != w[j]) ? 0 : w_here(s, w, i, j + 1);
}

int cnt_words_occ(char *s, char *w, int i) {
    return !s[i] ? 0 : w_here(s, w, i, 0) + cnt_words_occ(s, w, i + 1);
}

int a55main() {
    char s[200], w[100];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    return printf("%d\n", cnt_words_occ(s, w, 0)) * 0;
}
// Remove First Occurrence of a Word from a String

int match_w1(char *s, char *w, int j) {
    return !w[j] ? 1 : (!s[j] || s[j] != w[j]) ? 0 : match_w1(s, w, j + 1);
}

int wlen1(char *w) { return *w ? 1 + wlen1(w + 1) : 0; }

void rem_first_w(char *d, char *s, char *w, int done) {
    if (!*s) *d = '\0';
    else if (!done && match_w1(s, w, 0)) rem_first_w(d, s + wlen1(w), w, 1);
    else *d = *s, rem_first_w(d + 1, s + 1, w, done);
}

int a56main() {
    char s[200], w[100], out[200];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    rem_first_w(out, s, w, 0);
    return printf("%s\n", out) * 0;
}
// Remove Last Occurrence of a Word in a String
int match_w2(char *s, char *w, int j) { return !w[j] ? 1 : (!s[j] || s[j] != w[j]) ? 0 : match_w2(s, w, j + 1);}
int find_last_w(char *s, char *w, int i, int last) { return !s[i] ? last : find_last_w(s, w, i + 1, match_w2(s + i, w, 0) ? i : last);}
int wlen2(char *w) { return *w ? 1 + wlen2(w + 1) : 0; }
void copy_skip_w(char *d, char *s, int i, int start, int len) {
    if (!*s) *d = '\0';
    else if (start >= 0 && i >= start && i < start + len) copy_skip_w(d, s + 1, i + 1, start, len);
    else *d = *s, copy_skip_w(d + 1, s + 1, i + 1, start, len);
}

int a57main() {
    char s[200], w[100], out[200];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    copy_skip_w(out, s, 0, find_last_w(s, w, 0, -1), wlen2(w));
    return printf("%s\n", out) * 0;
}
// Delete All Occurrences of a Word in a String

int match_w3(char *s, char *w, int j) {
    return !w[j] ? 1 : (!s[j] || s[j] != w[j]) ? 0 : match_w3(s, w, j + 1);
}

int wlen3(char *w) { return *w ? 1 + wlen3(w + 1) : 0; }

void del_all_w(char *d, char *s, char *w, int wl) {
    if (!*s) *d = '\0';
    else if (wl > 0 && match_w3(s, w, 0)) del_all_w(d, s + wl, w, wl);
    else *d = *s, del_all_w(d + 1, s + 1, w, wl);
}

int a58main() {
    char s[200], w[100], out[200];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    del_all_w(out, s, w, wlen3(w));
    return printf("%s\n", out) * 0;
}
// Trim Leading Whitespace Characters
int is_ws1(char c) { return c == ' ' || c == '\t' || c == '\n' || c == '\r'; }
char *trim_lead(char *s) {return (*s && is_ws1(*s)) ? trim_lead(s + 1) : s;}
int Trim Leading Whitespace Characters() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    return printf("%s", trim_lead(s)) * 0;
}
// Trim Trailing Whitespace Characters
int is_ws2(char c) { return c == ' ' || c == '\t' || c == '\n' || c == '\r'; }
int slen_t(char *s) { return *s ? 1 + slen_t(s + 1) : 0; }
void trim_trail(char *s, int i) {
    if (i >= 0 && is_ws2(s[i])) s[i] = '\0', trim_trail(s, i - 1);
}
int TrimTrailingWhitespaceCharacters() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    trim_trail(s, slen_t(s) - 1);
    return printf("%s\n", s) * 0;
}
// Trim Both Leading and Trailing Whitespace Characters
int is_ws3(char c) { return c == ' ' || c == '\t' || c == '\n' || c == '\r'; }
char *lead3(char *s) { return (*s && is_ws3(*s)) ? lead3(s + 1) : s; }
int len3(char *s) { return *s ? 1 + len3(s + 1) : 0; }
void trail3(char *s, int i) {if (i >= 0 && is_ws3(s[i])) s[i] = '\0', trail3(s, i - 1);}
char *trim_both(char *s) {
    char *p = lead3(s);
    return trail3(p, len3(p) - 1), p;
}

int a59main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    return printf("%s\n", trim_both(s)) * 0;
}
// Remove All Extra Blank Spaces


void norm_sp(char *d, char *s, int prev_sp) {
    if (!*s) *d = '\0';
    else if (*s == ' ' || *s == '\t' || *s == '\n')
        prev_sp ? norm_sp(d, s + 1, 1) : (*d = ' ', norm_sp(d + 1, s + 1, 1));
    else *d = *s, norm_sp(d + 1, s + 1, 0);
}

int main() {
    char s[200], out[200];
    fgets(s, sizeof(s), stdin);
    norm_sp(out, s, 0);
    return printf("%s\n", out) * 0;
}
// Function Questions
// Cube of Any Number
int cube_n(int x) { return x * x * x; }
int a60main() {
    int x;
    scanf("%d", &x);
    return printf("%d\n", cube_n(x)) * 0;
}

// Diameter, Circumference, and Area of a Circle
void circle_props(double r, double *d, double *c, double *a) {*d = 2.0 * r, *c = 2.0 * 3.14159265 * r, *a = 3.14159265 * r * r;}
int  DiameterCircumferenceAreaCircle() {
    double r, d, c, a;
    scanf("%lf", &r);
    circle_props(r, &d, &c, &a);
    return printf("%.2f %.2f %.2f\n", d, c, a) * 0;
}


// Maximum and Minimum Between Two Numbers
int max2(int a, int b) { return a > b ? a : b; }
int min2(int a, int b) { return a < b ? a : b; }
int a61main() {
    int a, b;
    scanf("%d %d", &a, &b);
    return printf("Max: %d Min: %d\n", max2(a, b), min2(a, b)) * 0;
}

// Check Whether a Number Is Even or Odd
int is_even_f(int n) { return !(n & 1); }
int a62main() {
    int n;
    scanf("%d", &n);
    return printf("%s\n", is_even_f(n) ? "Even" : "Odd") * 0;
}

// Check Prime, Armstrong, or Perfect Number
int chk_prime(int n, int d) { return n < 2 ? 0 : d * d > n ? 1 : n % d == 0 ? 0 : chk_prime(n, d + 1);}
int pwr_i(int b, int e) { return e == 0 ? 1 : b * pwr_i(b, e - 1); }
int cnt_dg(int n) { return n == 0 ? 0 : 1 + cnt_dg(n / 10); }
int arm_sum(int n, int k) { return n == 0 ? 0 : pwr_i(n % 10, k) + arm_sum(n / 10, k); }
int chk_arm(int n) { return n >= 0 && arm_sum(n, cnt_dg(n)) == n; }
int div_sum(int n, int d) {return d >= n ? 0 : (n % d == 0 ? d : 0) + div_sum(n, d + 1);}
int chk_perf(int n) { return n > 1 && div_sum(n, 1) == n; }
int a63main() {
    int n;
    scanf("%d", &n);
    return printf("P:%d A:%d Perf:%d\n", chk_prime(n, 2), chk_arm(n), chk_perf(n)) * 0;
}

// All Prime Numbers Between an Interval
int is_p_rng(int n, int d) { return n < 2 ? 0 : d * d > n ? 1 : n % d == 0 ? 0 : is_p_rng(n, d + 1);}
void primes_rng(int a, int b) { if (a <= b) (is_p_rng(a, 2) && printf("%d ", a)), primes_rng(a + 1, b);}
int a64main() {
    int a, b;
    scanf("%d %d", &a, &b);
    return primes_rng(a, b), puts("") * 0;
}


// All Strong Numbers Between an Interval
int fact_r(int n) { return n <= 1 ? 1 : n * fact_r(n - 1); }
int str_dg_sum(int n) { return n == 0 ? 0 : fact_r(n % 10) + str_dg_sum(n / 10); }
int is_strong(int n) { return n > 0 && str_dg_sum(n) == n; }
void strong_rng(int a, int b) {
    if (a <= b) (is_strong(a) && printf("%d ", a)), strong_rng(a + 1, b);
}
int StrongNumbersBetweenInterval() {
    int a, b;
    scanf("%d %d", &a, &b);
    return strong_rng(a, b), puts("") * 0;
}
// All Armstrong Numbers Between an Interval
int pw_a(int b, int e) { return e == 0 ? 1 : b * pw_a(b, e - 1); }
int nd_a(int n) { return n == 0 ? 0 : 1 + nd_a(n / 10); }
int sm_a(int n, int k) { return n == 0 ? 0 : pw_a(n % 10, k) + sm_a(n / 10, k); }
int is_arm_r(int n) { return n >= 0 && sm_a(n, nd_a(n)) == n; }

void arm_rng(int a, int b) {
    if (a <= b) (is_arm_r(a) && printf("%d ", a)), arm_rng(a + 1, b);
}

int a65main() {
    int a, b;
    scanf("%d %d", &a, &b);
    return arm_rng(a, b), puts("") * 0;
}
// All Perfect Numbers Between an Interval
int dsum_p(int n, int d) {return d >= n ? 0 : (n % d == 0 ? d : 0) + dsum_p(n, d + 1);}
int is_perf_r(int n) { return n > 1 && dsum_p(n, 1) == n; }
void perf_rng(int a, int b) { if (a <= b) (is_perf_r(a) && printf("%d ", a)), perf_rng(a + 1, b);}
int PerfectNumbersBetweenAnInterval() {
    int a, b;
    scanf("%d %d", &a, &b);
    return perf_rng(a, b), puts("") * 0;
}
// Power of Any Number Using Recursion
long long pow_rec(long long b, int e) {return e == 0 ? 1 : b * pow_rec(b, e - 1);}
int a66main() {
    long long b;
    int e;
    scanf("%lld %d", &b, &e);
    return printf("%lld\n", pow_rec(b, e)) * 0;
}
// All Natural Numbers Between 1 to n Using Recursion
void prt_nat(int cur, int n) { if (cur <= n) printf("%d ", cur), prt_nat(cur + 1, n);}
int AllNaturalNumbers() {
    int n;
    scanf("%d", &n);
    return prt_nat(1, n), puts("") * 0;
}
// All Even or Odd Numbers in a Given Range Using Recursion


void prt_parity(int cur, int end, int want_even) {
    if (cur <= end) (((cur % 2 == 0) == want_even) && printf("%d ", cur)), prt_parity(cur + 1, end, want_even);
}

int EvenOddGivenRange() {
    int a, b, even_flag;
    scanf("%d %d %d", &a, &b, &even_flag);
    return prt_parity(a, b, even_flag != 0), puts("") * 0;
}

// Reverse of Any Number Using Recursion

long long rev_num(long long n, long long acc) {
    return n == 0 ? acc : rev_num(n / 10, acc * 10 + n % 10);
}

int  ReverseNumber() {
    long long n;
    scanf("%lld", &n);
    return printf("%lld\n", rev_num(n, 0)) * 0;
}
// Check Whether a Number Is a Palindrome Using Recursion


long long rev_pnum(long long n, long long acc) {
    return n == 0 ? acc : rev_pnum(n / 10, acc * 10 + n % 10);
}

int is_pal_num(long long n) { return n >= 0 && rev_pnum(n, 0) == n; }

int  isNumberPalindromeUsingRecursion() {
    long long n;
    scanf("%lld", &n);
    return printf("%d\n", is_pal_num(n)) * 0;
}


// Sum of Digits of a Number Using Recursion


int dig_sum(long long n) {
    n = n < 0 ? -n : n;
    return n == 0 ? 0 : (int)(n % 10) + dig_sum(n / 10);
}

int SumofDigitsofNumberUsingRecursion() {
    long long n;
    scanf("%lld", &n);
    return printf("%d\n", dig_sum(n)) * 0;
}
// Factorial of Any Number Using Recursion

long long fact_n(int n) {
    return n <= 1 ? 1 : n * fact_n(n - 1);
}

int FactorialOfNumberUsingRecursion() {
    int n;
    scanf("%d", &n);
    return printf("%lld\n", fact_n(n)) * 0;
}
// Generate n-th Fibonacci Term Using Recursion


long long fib_n(int n) {
    return n <= 1 ? n : fib_n(n - 1) + fib_n(n - 2);
}

int a67main() {
    int n;
    scanf("%d", &n);
    return printf("%lld\n", fib_n(n)) * 0;
}
// GCD (HCF) of Two Numbers Using Recursion


int gcd_r(int a, int b) {
    a = a < 0 ? -a : a;
    b = b < 0 ? -b : b;
    return b == 0 ? a : gcd_r(b, a % b);
}

int GCDTwoNumbersUsingRecursion() {
    int a, b;
    scanf("%d %d", &a, &b);
    return printf("%d\n", gcd_r(a, b)) * 0;
}
// LCM of Two Numbers Using Recursion


int gcd_l(int a, int b) {
    return b == 0 ? a : gcd_l(b, a % b);
}

long long lcm_r(int a, int b) {
    return (a == 0 || b == 0) ? 0 : ((long long)a / gcd_l(a, b)) * b;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    return printf("%lld\n", lcm_r(a, b)) * 0;
}
// Display All Array Elements Using Recursion


void disp_arr(int *a, int n) {
    if (n > 0) printf("%d ", *a), disp_arr(a + 1, n - 1);
}

int DisplayAllArrayElementsUsingRecursion() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    return disp_arr(a, n), puts("") * 0;
}

// Sum of Array Elements Using Recursion
long long sum_arr_r(int *a, int n) { return n <= 0 ? 0 : *a + sum_arr_r(a + 1, n - 1);}
int SumofArrayElementsUsingRecursion() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    return printf("%lld\n", sum_arr_r(a, n)) * 0;
}

// Maximum and Minimum Elements in an Array Using Recursion
void minmax_r(int *a, int n, int *mn, int *mx) { if (n > 0) (*a < *mn && (*mn = *a)), (*a > *mx && (*mx = *a)), minmax_r(a + 1, n - 1, mn, mx);}
int MaximumandMinimumElementsArrayUsingRecursion() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    int mn = a[0], mx = a[0];
    return minmax_r(a + 1, n - 1, &mn, &mx), printf("Min: %d Max: %d\n", mn, mx) * 0;
}

// stricmp (Case-Insensitive Compare)
char lo_c(char c) { return (c >= 'A' && c <= 'Z') ? c + 32 : c; }
int my_stricmp(const char *a, const char *b) { return (lo_c(*a) != lo_c(*b) || !*a) ? (unsigned char)lo_c(*a) - (unsigned char)lo_c(*b) : my_stricmp(a + 1, b + 1);}
int a69main() {
    char a[100], b[100];
    scanf("%99s %99s", a, b);
    return printf("%d\n", my_stricmp(a, b)) * 0;
}

// strncat (Concatenate at Most n Characters)
void go_end(char **d) { if (**d) (*d)++, go_end(d); }
void cp_n(char *d, const char *s, int n) {
    (n > 0 && *s) ? (*d = *s, cp_n(d + 1, s + 1, n - 1)) : (*d = '\0');
}
char *my_strncat(char *d, const char *s, int n) {
    char *p = d;
    return go_end(&p), cp_n(p, s, n), d;
}
int useOfstrncat() {
    char a[200], b[100];
    int n;
    scanf("%99s %99s %d", a, b, &n);
    return printf("%s\n", my_strncat(a, b, n)) * 0;
}


// strstr (Find Substring)
int match_sub(const char *h, const char *nd) {
    return !*nd ? 1 : (!*h || *h != *nd) ? 0 : match_sub(h + 1, nd + 1);
}
char *my_strstr(char *h, const char *nd) {
    return !*nd ? h : !*h ? NULL : match_sub(h, nd) ? h : my_strstr(h + 1, nd);
}
int useOfstrstr() {
    char h[200], nd[100];
    scanf("%199s %99s", h, nd);
    char *p = my_strstr(h, nd);
    return printf("%s\n", p ? p : "Not found") * 0;
}

// strlwr (Convert to Lowercase)
char *my_strlwr(char *s) {
    return *s ? (*s = (*s >= 'A' && *s <= 'Z') ? *s + 32 : *s, my_strlwr(s + 1), s) : s;
}
int useOfstrlwr() {
    char s[100];
    scanf("%99s", s);
    return printf("%s\n", my_strlwr(s)) * 0;
}
// strupr (Convert to Uppercase)
char *my_strupr(char *s) {
    return *s ? (*s = (*s >= 'a' && *s <= 'z') ? *s - 32 : *s, my_strupr(s + 1), s) : s;
}
int useOfstrupr() {
    char s[100];
    scanf("%99s", s);
    return printf("%s\n", my_strupr(s)) * 0;
}

// strncmp (Compare First n Characters)
int my_strncmp(const char *a, const char *b, int n) {return (n <= 0 || (*a != *b) || !*a) ? (n <= 0 ? 0 : (unsigned char)*a - (unsigned char)*b): my_strncmp(a + 1, b + 1, n - 1);    
    int usOfstrncmp() {
    char a[100], b[100];
    int n;
    scanf("%99s %99s %d", a, b, &n);
    return printf("%d\n", my_strncmp(a, b, n)) * 0;
}

// strncpy (Copy First n Characters)
void cp_chars(char *d, const char *s, int n) {
    if (n > 0) *d = *s, cp_chars(d + 1, *s ? s + 1 : s, n - 1);
}
char *my_strncpy(char *d, const char *s, int n) {
    return cp_chars(d, s, n), d;
}
int useOfstrncpy() {
    char a[100], b[100] = {0};
    int n;
    scanf("%99s %d", a, &n);
    return printf("%s\n", my_strncpy(b, a, n)) * 0;
}


// strrev (Reverse a String)
int len_rv(const char *s) { return *s ? 1 + len_rv(s + 1) : 0; }
void sw_ch(char *s, int l, int r) {
    if (l < r) { char t = s[l]; s[l] = s[r]; s[r] = t; sw_ch(s, l + 1, r - 1); }
}
char *my_strrev(char *s) {
    return sw_ch(s, 0, len_rv(s) - 1), s;
}
int useOfstrrev() {
    char s[100];
    scanf("%99s", s);
    return printf("%s\n", my_strrev(s)) * 0;
}

// strlen (String Length)
int my_strlen(const char *s) {
    return *s ? 1 + my_strlen(s + 1) : 0;
}
int useOfstrlen() {
    char s[100];
    scanf("%99s", s);
    return printf("%d\n", my_strlen(s)) * 0;
}

// strcat (Concatenate Strings)
void cp_all(char *d, const char *s) {
    (*d = *s) && (cp_all(d + 1, s + 1), 1);
}
char *my_strcat(char *d, const char *s) {
    return *d ? my_strcat(d + 1, s) : (cp_all(d, s), d);
}
int useOfstrcat() {
    char a[200], b[100];
    scanf("%99s %99s", a, b);
    my_strcat(a, b);
    return printf("%s\n", a) * 0;
}


// strcmp (Compare Strings)
int my_strcmp(const char *a, const char *b) {
    return (*a != *b || !*a) ? (unsigned char)*a - (unsigned char)*b : my_strcmp(a + 1, b + 1);
}
int useOfstrcmp() {
    char a[100], b[100];
    scanf("%99s %99s", a, b);
    return printf("%d\n", my_strcmp(a, b)) * 0;
}


// strcpy (Copy String)
void cp_step(char *d, const char *s) {
    (*d = *s) && (cp_step(d + 1, s + 1), 1);
}
char *my_strcpy(char *d, const char *s) {
    return cp_step(d, s), d;
}
int useOfstrcpy() {
    char a[100], b[100];
    scanf("%99s", a);
    return printf("%s\n", my_strcpy(b, a)) * 0;
}

// Add Two Numbers Using Pointers
int add_ptr(int *a, int *b) { return *a + *b; }
int AddTwoNumbersUsingPointers() {
    int x, y;
    scanf("%d %d", &x, &y);
    return printf("%d\n", add_ptr(&x, &y)) * 0;
}
//  Swap Two Numbers Using Pointers

void swap_ptr(int *a, int *b) {
    if (a != b) *a ^= *b, *b ^= *a, *a ^= *b;
}

int SwapTwoNumbersUsingPointers() {
    int x, y;
    scanf("%d %d", &x, &y);
    swap_ptr(&x, &y);
    return printf("%d %d\n", x, y) * 0;
}
// Input and Print Array Elements Using a Pointer


void rd_ptr(int *p, int n) { if (n > 0) scanf("%d", p), rd_ptr(p + 1, n - 1); }

void pr_ptr(int *p, int n) { if (n > 0) printf("%d ", *p), pr_ptr(p + 1, n - 1); }

int PrintArrayElementsUsingPointer() {
    int n, a[100];
    scanf("%d", &n);
    return rd_ptr(a, n), pr_ptr(a, n), puts("") * 0;
}
// Copy One Array to Another Using Pointer


void cpy_ptr(int *dst, int *src, int n) {
    if (n > 0) *dst = *src, cpy_ptr(dst + 1, src + 1, n - 1);
}

int Copy One Array to Another Using Pointer() {
    int n, a[100], b[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    cpy_ptr(b, a, n);
    for (int i = 0; i < n; i++) printf("%d ", *(b + i));
    return puts("") * 0;
}

// 10. Pointer Questions (Continued)
// 1. Copy One Array to Another Using Pointers
void cp_arr_p(int *d, int *s, int n) {
    if (n > 0) *d = *s, cp_arr_p(d + 1, s + 1, n - 1);
}

int a63main() {
    int n, a[100], b[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    cp_arr_p(b, a, n);
    for (int i = 0; i < n; i++) printf("%d ", *(b + i));
    return puts("") * 0;
}
// Swap Two Arrays Using Pointers

void swp_arr_p(int *a, int *b, int n) {
    if (n > 0) *a ^= *b, *b ^= *a, *a ^= *b, swp_arr_p(a + 1, b + 1, n - 1);
}

int a64main() {
    int n, a[100], b[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    for (int i = 0; i < n; i++) scanf("%d", b + i);
    swp_arr_p(a, b, n);
    for (int i = 0; i < n; i++) printf("%d ", *(a + i));
    puts("");
    for (int i = 0; i < n; i++) printf("%d ", *(b + i));
    return puts("") * 0;
}
// Reverse an Array Using Pointers

void rev_arr_p(int *l, int *r) {
    if (l < r) *l ^= *r, *r ^= *l, *l ^= *r, rev_arr_p(l + 1, r - 1);
}

int a65main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    rev_arr_p(a, a + n - 1);
    for (int i = 0; i < n; i++) printf("%d ", *(a + i));
    return puts("") * 0;
}
// Search an Element in an Array Using Pointers

int srch_p(int *p, int n, int x, int idx) {
    return n <= 0 ? -1 : *p == x ? idx : srch_p(p + 1, n - 1, x, idx + 1);
}

int a66main() {
    int n, a[100], x;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    scanf("%d", &x);
    return printf("%d\n", srch_p(a, n, x, 0)) * 0;
}
// Access Two-Dimensional Array Using Pointers
void pr_2d_p(int (*p)[100], int r, int c, int i, int j) {
    if (i < r) j < c ? (printf("%d ", *(*(p + i) + j)), pr_2d_p(p, r, c, i, j + 1))
                      : (puts(""), pr_2d_p(p, r, c, i + 1, 0));
}

int a67main() {
    int r, c, a[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", *(a + i) + j);
    return pr_2d_p(a, r, c, 0, 0), 0;
}
// Add Two Matrices Using Pointers


void add_m_p(int *a, int *b, int *res, int total) {
    if (total > 0) *res = *a + *b, add_m_p(a + 1, b + 1, res + 1, total - 1);
}

int a68main() {
    int r, c, a[100][100], b[100][100], res[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", *(a + i) + j);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", *(b + i) + j);
    add_m_p(*a, *b, *res, r * c);
    for (int i = 0; i < r; i++, puts("")) for (int j = 0; j < c; j++) printf("%d ", *(*(res + i) + j));
    return 0;
}
// Multiply Two Matrices Using Pointers

void mul_m_p(int *a, int *b, int *res, int r1, int c1, int c2, int i, int j, int k) {
    if (i < r1) j < c2 ? (k < c1 ? (*(res + i * 100 + j) += (*(a + i * 100 + k)) * (*(b + k * 100 + j)),
                                   mul_m_p(a, b, res, r1, c1, c2, i, j, k + 1))
                                 : mul_m_p(a, b, res, r1, c1, c2, i, j + 1, 0))
                       : mul_m_p(a, b, res, r1, c1, c2, i + 1, 0, 0);
}

int a69main() {
    int r1, c1, r2, c2, a[100][100] = {0}, b[100][100] = {0}, res[100][100] = {0};
    scanf("%d %d", &r1, &c1);
    for (int i = 0; i < r1; i++) for (int j = 0; j < c1; j++) scanf("%d", *(a + i) + j);
    scanf("%d %d", &r2, &c2);
    for (int i = 0; i < r2; i++) for (int j = 0; j < c2; j++) scanf("%d", *(b + i) + j);
    mul_m_p(*a, *b, *res, r1, c1, c2, 0, 0, 0);
    for (int i = 0; i < r1; i++, puts("")) for (int j = 0; j < c2; j++) printf("%d ", *(*(res + i) + j));
    return 0;
}
// Find Length of a String Using Pointers
int len_s_p(const char *s) {
    return *s ? 1 + len_s_p(s + 1) : 0;
}

int a70main() {
    char s[100];
    scanf("%99s", s);
    return printf("%d\n", len_s_p(s)) * 0;
}
// Copy One String to Another Using Pointers (Short)

void cp_s_p(char *d, const char *s) {
    (*d = *s) && (cp_s_p(d + 1, s + 1), 1);
}

int a70main() {
    char a[100], b[100];
    scanf("%99s", a);
    return cp_s_p(b, a), printf("%s\n", b) * 0;
}
// Concatenate Two Strings Using Pointers
void cat_s_p(char *d, const char *s) {
    *d ? cat_s_p(d + 1, s) : ((*d = *s) && (cat_s_p(d + 1, s + 1), 1));
}

int a71main() {
    char a[200], b[100];
    scanf("%99s %99s", a, b);
    return cat_s_p(a, b), printf("%s\n", a) * 0;
}
// Compare Two Strings Using Pointers
int cmp_s_p(const char *a, const char *b) {
    return (*a != *b || !*a) ? (unsigned char)*a - (unsigned char)*b : cmp_s_p(a + 1, b + 1);
}

int a72main() {
    char a[100], b[100];
    scanf("%99s %99s", a, b);
    return printf("%d\n", cmp_s_p(a, b)) * 0;
}
// Reverse a String Using Pointers


void rev_s_p(char *l, char *r) {
    if (l < r) *l ^= *r, *r ^= *l, *l ^= *r, rev_s_p(l + 1, r - 1);
}

const char *end_s(const char *s) { return *s ? end_s(s + 1) : s; }

int a73main() {
    char s[100];
    scanf("%99s", s);
    rev_s_p(s, (char *)end_s(s) - 1);
    return printf("%s\n", s) * 0;
}
// Sort Array Using Pointers
void srt_p(int *p, int n, int *i, int *j) {
    if (*i < p + n) *j < p + n ? ((**j < **i) && (**i ^= **j, **j ^= **i, **i ^= **j),
                                   (*j)++, srt_p(p, n, i, j))
                                 : ((*i)++, *j = *i + 1, srt_p(p, n, i, j));
}

int a74main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    int *i = a, *j = a + 1;
    srt_p(a, n, &i, &j);
    for (int k = 0; k < n; k++) printf("%d ", *(a + k));
    return puts("") * 0;
}
// Return Multiple Values from a Function Using Pointers
void multi_out(int a, int b, int *sum, int *diff, int *prod) {
    *sum = a + b, *diff = a - b, *prod = a * b;
}

int a75main() {
    int x, y, s, d, p;
    scanf("%d %d", &x, &y);
    multi_out(x, y, &s, &d, &p);
    return printf("%d %d %d\n", s, d, p) * 0;
}
// 11. File Handling
// 15. Create, Write, Save, and Close a File
void wr_str(FILE *fp, const char *s) {
    if (*s) fputc(*s, fp), wr_str(fp, s + 1);
}

int a76main() {
    char fn[100], txt[500];
    scanf("%99s", fn);
    getchar();
    fgets(txt, sizeof(txt), stdin);
    FILE *fp = fopen(fn, "w");
    return fp ? (wr_str(fp, txt), fclose(fp), 0) : 1;
}
// Read File Contents and Display on Console
void rd_disp(FILE *fp) {
    int ch = fgetc(fp);
    if (ch != EOF) putchar(ch), rd_disp(fp);
}

int a77main() {
    char fn[100];
    scanf("%99s", fn);
    FILE *fp = fopen(fn, "r");
    return fp ? (rd_disp(fp), fclose(fp), 0) : 1;
}
// Separate Even, Odd, and Prime Numbers from a File


int prm_f(int n, int d) {
    return n < 2 ? 0 : d * d > n ? 1 : n % d == 0 ? 0 : prm_f(n, d + 1);
}

void split_nums(FILE *in, FILE *fe, FILE *fo, FILE *fp) {
    int x;
    if (fscanf(in, "%d", &x) == 1) {
        fprintf(x % 2 == 0 ? fe : fo, "%d ", x);
        if (prm_f(x, 2)) fprintf(fp, "%d ", x);
        split_nums(in, fe, fo, fp);
    }
}

int a79main() {
    char fn[100];
    scanf("%99s", fn);
    FILE *in = fopen(fn, "r"), *fe = fopen("even.txt", "w"), *fo = fopen("odd.txt", "w"), *fp = fopen("prime.txt", "w");
    if (!in || !fe || !fo || !fp) return 1;
    split_nums(in, fe, fo, fp);
    return fclose(in), fclose(fe), fclose(fo), fclose(fp), 0;
}
// Append Content to a File
void app_str(FILE *fp, const char *s) {
    if (*s) fputc(*s, fp), app_str(fp, s + 1);
}

int a80main() {
    char fn[100], txt[500];
    scanf("%99s", fn);
    getchar();
    fgets(txt, sizeof(txt), stdin);
    FILE *fp = fopen(fn, "a");
    return fp ? (app_str(fp, txt), fclose(fp), 0) : 1;
}
// Compare Two Files
int cmp_files(FILE *a, FILE *b) {
    int c1 = fgetc(a), c2 = fgetc(b);
    return (c1 == EOF && c2 == EOF) ? 0 : (c1 != c2) ? (c1 - c2) : cmp_files(a, b);
}

int a81main() {
    char f1[100], f2[100];
    scanf("%99s %99s", f1, f2);
    FILE *a = fopen(f1, "r"), *b = fopen(f2, "r");
    if (!a || !b) return 1;
    int r = cmp_files(a, b);
    return fclose(a), fclose(b), printf("%d\n", r) * 0;
}
// Copy Contents from One File to Another
void cp_file(FILE *src, FILE *dst) {
    int ch = fgetc(src);
    if (ch != EOF) fputc(ch, dst), cp_file(src, dst);
}

int a82main() {
    char s[100], d[100];
    scanf("%99s %99s", s, d);
    FILE *fs = fopen(s, "r"), *fd = fopen(d, "w");
    if (!fs || !fd) return 1;
    return cp_file(fs, fd), fclose(fs), fclose(fd), 0;
}
// Merge Two Files into a Third File
void dump_fp(FILE *in, FILE *out) {
    int ch = fgetc(in);
    if (ch != EOF) fputc(ch, out), dump_fp(in, out);
}

int a83main() {
    char f1[100], f2[100], f3[100];
    scanf("%99s %99s %99s", f1, f2, f3);
    FILE *a = fopen(f1, "r"), *b = fopen(f2, "r"), *c = fopen(f3, "w");
    if (!a || !b || !c) return 1;
    return dump_fp(a, c), dump_fp(b, c), fclose(a), fclose(b), fclose(c), 0;
}
// Count Characters, Words, and Lines in a Text File


void cnt_cwl(FILE *fp, int in_w, long *ch_c, long *w_c, long *l_c) {
    int c = fgetc(fp);
    if (c == EOF) return;
    (*ch_c)++;
    if (c == '\n') (*l_c)++;
    int is_sp = (c == ' ' || c == '\t' || c == '\n' || c == '\r');
    if (!is_sp && !in_w) (*w_c)++;
    cnt_cwl(fp, !is_sp, ch_c, w_c, l_c);
}

int a84main() {
    char fn[100];
    long ch = 0, w = 0, l = 0;
    scanf("%99s", fn);
    FILE *fp = fopen(fn, "r");
    if (!fp) return 1;
    return cnt_cwl(fp, 0, &ch, &w, &l), fclose(fp), printf("C:%ld W:%ld L:%ld\n", ch, w, l) * 0;
}
// Delete a Word from a Text File

void del_word_fp(FILE *in, FILE *out, const char *w, size_t wl, char *buf, size_t idx) {
    int c = fgetc(in);
    if (c == EOF) {
        buf[idx] = '\0';
        fputs(buf, out);
        return;
    }
    buf[idx] = (char)c;
    if (idx + 1 == wl) {
        buf[wl] = '\0';
        if (strcmp(buf, w) == 0) del_word_fp(in, out, w, wl, buf, 0);
        else fputc(buf[0], out), memmove(buf, buf + 1, wl - 1), del_word_fp(in, out, w, wl, buf, wl - 1);
    } else del_word_fp(in, out, w, wl, buf, idx + 1);
}

int a85main() {
    char fn[100], w[100], buf[102];
    scanf("%99s %99s", fn, w);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_dw.txt", "w");
    if (!in || !tmp) return 1;
    size_t wl = strlen(w);
    del_word_fp(in, tmp, w, wl > 0 ? wl : 1, buf, 0);
    return fclose(in), fclose(tmp), remove(fn), rename("tmp_dw.txt", fn), 0;
}
// Remove a Specific Line from a Text File

void rm_line_fp(FILE *in, FILE *out, int target, int cur, char *line, int sz) {
    if (fgets(line, sz, in)) {
        if (cur != target) fputs(line, out);
        rm_line_fp(in, out, target, cur + 1, line, sz);
    }
}

int a86main() {
    char fn[100], line[512];
    int ln;
    scanf("%99s %d", fn, &ln);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_rl.txt", "w");
    if (!in || !tmp) return 1;
    return rm_line_fp(in, tmp, ln, 1, line, sizeof(line)), fclose(in), fclose(tmp), remove(fn), rename("tmp_rl.txt", fn), 0;
}
// Remove Empty Lines from a Text File

int has_non_ws(const char *s) {
    return !*s ? 0 : (*s != ' ' && *s != '\t' && *s != '\n' && *s != '\r') ? 1 : has_non_ws(s + 1);
}

void rm_empty_fp(FILE *in, FILE *out, char *line, int sz) {
    if (fgets(line, sz, in)) {
        if (has_non_ws(line)) fputs(line, out);
        rm_empty_fp(in, out, line, sz);
    }
}

int a87main() {
    char fn[100], line[512];
    scanf("%99s", fn);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_re.txt", "w");
    if (!in || !tmp) return 1;
    return rm_empty_fp(in, tmp, line, sizeof(line)), fclose(in), fclose(tmp), remove(fn), rename("tmp_re.txt", fn), 0;
}
// Find Occurrence of a Word in a Text File
int find_w_fp(FILE *fp, const char *w, int i, long pos) {
    int c = fgetc(fp);
    if (c == EOF) return -1;
    if (!w[i]) return (int)pos - i;
    return c == w[i] ? find_w_fp(fp, w, i + 1, pos + 1) : find_w_fp(fp, w, 0, pos + 1);
}

int a88main() {
    char fn[100], w[100];
    scanf("%99s %99s", fn, w);
    FILE *fp = fopen(fn, "r");
    if (!fp) return 1;
    int off = find_w_fp(fp, w, 0, 0);
    return fclose(fp), printf("%d\n", off) * 0;
}
// Count Occurrences of a Word in a Text File

int cnt_w_fp(FILE *fp, const char *w, int i) {
    int c = fgetc(fp);
    if (c == EOF) return 0;
    if (c == w[i]) return (!w[i + 1] ? 1 : 0) + cnt_w_fp(fp, w, !w[i + 1] ? 0 : i + 1);
    return cnt_w_fp(fp, w, c == w[0] ? 1 : 0);
}

int a89main() {
    char fn[100], w[100];
    scanf("%99s %99s", fn, w);
    FILE *fp = fopen(fn, "r");
    if (!fp) return 1;
    int cnt = cnt_w_fp(fp, w, 0);
    return fclose(fp), printf("%d\n", cnt) * 0;
}
// Count Occurrences of All Words in a Text File


typedef struct { char w[64]; int c; } WEntry;

int find_ent(WEntry *arr, int n, const char *tok, int i) {
    return i >= n ? -1 : strcmp(arr[i].w, tok) == 0 ? i : find_ent(arr, n, tok, i + 1);
}

void read_all_w(FILE *fp, WEntry *arr, int *n) {
    char tok[64];
    if (fscanf(fp, "%63s", tok) == 1) {
        int idx = find_ent(arr, *n, tok, 0);
        if (idx >= 0) arr[idx].c++;
        else if (*n < 256) strcpy(arr[*n].w, tok), arr[(*n)++].c = 1;
        read_all_w(fp, arr, n);
    }
}

void pr_ents(WEntry *arr, int n, int i) {
    if (i < n) printf("%s: %d\n", arr[i].w, arr[i].c), pr_ents(arr, n, i + 1);
}

int a90main() {
    char fn[100];
    WEntry arr[256];
    int n = 0;
    scanf("%99s", fn);
    FILE *fp = fopen(fn, "r");
    if (!fp) return 1;
    return read_all_w(fp, arr, &n), fclose(fp), pr_ents(arr, n, 0), 0;
}
// Find and Replace a Word in a Text File
void rep_w_fp(FILE *in, FILE *out, const char *old_w, const char *new_w, size_t ol, char *buf, size_t idx) {
    int c = fgetc(in);
    if (c == EOF) {
        buf[idx] = '\0';
        fputs(buf, out);
        return;
    }
    buf[idx] = (char)c;
    if (idx + 1 == ol) {
        buf[ol] = '\0';
        if (strcmp(buf, old_w) == 0) fputs(new_w, out), rep_w_fp(in, out, old_w, new_w, ol, buf, 0);
        else fputc(buf[0], out), memmove(buf, buf + 1, ol - 1), rep_w_fp(in, out, old_w, new_w, ol, buf, ol - 1);
    } else rep_w_fp(in, out, old_w, new_w, ol, buf, idx + 1);
}

int a91main() {
    char fn[100], ow[100], nw[100], buf[102];
    scanf("%99s %99s %99s", fn, ow, nw);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_rw.txt", "w");
    if (!in || !tmp) return 1;
    size_t ol = strlen(ow);
    rep_w_fp(in, tmp, ow, nw, ol > 0 ? ol : 1, buf, 0);
    return fclose(in), fclose(tmp), remove(fn), rename("tmp_rw.txt", fn), 0;
}
// Replace a Specific Line in a Text File


void rep_line_fp(FILE *in, FILE *out, int target, const char *rep, int cur, char *line, int sz) {
    if (fgets(line, sz, in)) {
        fputs(cur == target ? rep : line, out);
        rep_line_fp(in, out, target, rep, cur + 1, line, sz);
    }
}

int a92main() {
    char fn[100], rep[512], line[512];
    int ln;
    scanf("%99s %d", fn, &ln);
    getchar();
    fgets(rep, sizeof(rep), stdin);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_rlp.txt", "w");
    if (!in || !tmp) return 1;
    return rep_line_fp(in, tmp, ln, rep, 1, line, sizeof(line)), fclose(in), fclose(tmp), remove(fn), rename("tmp_rlp.txt", fn), 0;
}
// Print Source Code of the Same Program
void pr_self(FILE *fp) {
    int c = fgetc(fp);
    if (c != EOF) putchar(c), pr_self(fp);
}

int a93main() {
    FILE *fp = fopen(__FILE__, "r");
    return fp ? (pr_self(fp), fclose(fp), 0) : 1;
}
// Convert Uppercase to Lowercase and Vice Versa in a Text File
int flip_ch(int c) {
    return (c >= 'a' && c <= 'z') ? c - 32 : (c >= 'A' && c <= 'Z') ? c + 32 : c;
}

void flip_fp(FILE *in, FILE *out) {
    int c = fgetc(in);
    if (c != EOF) fputc(flip_ch(c), out), flip_fp(in, out);
}

int a94main() {
    char fn[100];
    scanf("%99s", fn);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_fl.txt", "w");
    if (!in || !tmp) return 1;
    return flip_fp(in, tmp), fclose(in), fclose(tmp), remove(fn), rename("tmp_fl.txt", fn), 0;
}
// Find Properties of a File Using stat()


int pr_stat(const char *path) {
    struct stat st;
    return stat(path, &st) == 0 ? printf("Size: %lld Mode: %o\n", (long long)st.st_size, (unsigned)st.st_mode) * 0 : 1;
}

int a95main() {
    char path[256];
    scanf("%255s", path);
    return pr_stat(path);
}
// Check if a File or Directory Exists
int exists_path(const char *path) {
    struct stat st;
    return stat(path, &st) == 0;
}

int a96main() {
    char path[256];
    scanf("%255s", path);
    return printf("%d\n", exists_path(path)) * 0;
}
// Rename a File Using rename()

int ren_file(const char *old_n, const char *new_n) {
    return rename(old_n, new_n) == 0;
}

int a97main() {
    char o[256], n[256];
    scanf("%255s %255s", o, n);
    return printf("%d\n", ren_file(o, n)) * 0;
}
// List All Files and Sub-Directories Recursively


void walk_dir(const char *base, DIR *d) {
    struct dirent *ent = readdir(d);
    if (!ent) return;
    if (strcmp(ent->d_name, ".") != 0 && strcmp(ent->d_name, "..") != 0) {
        char path[512];
        struct stat st;
        snprintf(path, sizeof(path), "%s/%s", base, ent->d_name);
        printf("%s\n", path);
        if (stat(path, &st) == 0 && S_ISDIR(st.st_mode)) {
            DIR *sub = opendir(path);
            if (sub) walk_dir(path, sub), closedir(sub);
        }
    }
    walk_dir(base, d);
}

int a98main() {
    char root[256];
    scanf("%255s", root);
    DIR *d = opendir(root);
    return d ? (walk_dir(root, d), closedir(d), 0) : 1;
}

// 12. Sorting
// 1. Bubble Sort in C

void bsort(int *a, int n, int i, int j, int sw) {
    if (i < n - 1) j < n - 1 - i
        ? ((a[j] > a[j + 1]) && (a[j] ^= a[j + 1], a[j + 1] ^= a[j], a[j] ^= a[j + 1], sw = 1),
           bsort(a, n, i, j + 1, sw))
        : (sw && bsort(a, n, i + 1, 0, 0));
}

int a99main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    bsort(a, n, 0, 0, 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// Radix Sort in C (LSD Base-10 for Non-Negative Integers)

int get_max_r(int *a, int n, int mx) {
    return n <= 0 ? mx : get_max_r(a + 1, n - 1, *a > mx ? *a : mx);
}

void cnt_exp(int *a, int n, int exp, int *c, int i) {
    if (i < n) c[(a[i] / exp) % 10]++, cnt_exp(a, n, exp, c, i + 1);
}

void pref_sum(int *c, int i) {
    if (i < 10) c[i] += c[i - 1], pref_sum(c, i + 1);
}

void place_exp(int *a, int *out, int *c, int exp, int i) {
    if (i >= 0) {
        int d = (a[i] / exp) % 10;
        out[--c[d]] = a[i];
        place_exp(a, out, c, exp, i - 1);
    }
}

void cp_r(int *d, int *s, int n) {
    if (n > 0) *d = *s, cp_r(d + 1, s + 1, n - 1);
}

void rsort(int *a, int n, int exp, int mx) {
    if (mx / exp > 0) {
        int c[10] = {0}, out[100];
        cnt_exp(a, n, exp, c, 0);
        pref_sum(c, 1);
        place_exp(a, out, c, exp, n - 1);
        cp_r(a, out, n);
        rsort(a, n, exp * 10, mx);
    }
}

int a100main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    if (n > 0) rsort(a, n, 1, get_max_r(a, n, a[0]));
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// Shell Sort in C
void ins_gap(int *a, int n, int gap, int i, int j, int key) {
    if (i < n) j >= gap && a[j - gap] > key
        ? (a[j] = a[j - gap], ins_gap(a, n, gap, i, j - gap, key))
        : (a[j] = key, ins_gap(a, n, gap, i + 1, i + 1 + gap, a[i + 1 < n ? i + 1 : 0]));
}

void shsort(int *a, int n, int gap) {
    if (gap > 0) {
        if (n > gap) ins_gap(a, n, gap, gap, gap, a[gap]);
        shsort(a, n, gap / 2);
    }
}

int main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    shsort(a, n, n / 2);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// 4. Merge Sort in C
void mrg_step(int *a, int *t, int l, int m, int r, int i, int j, int k) {
    if (i <= m && j <= r) (a[i] <= a[j] ? (t[k] = a[i], mrg_step(a, t, l, m, r, i + 1, j, k + 1))
                                        : (t[k] = a[j], mrg_step(a, t, l, m, r, i, j + 1, k + 1)));
    else if (i <= m) t[k] = a[i], mrg_step(a, t, l, m, r, i + 1, j, k + 1);
    else if (j <= r) t[k] = a[j], mrg_step(a, t, l, m, r, i, j + 1, k + 1);
}

void cp_back(int *a, int *t, int l, int r) {
    if (l <= r) a[l] = t[l], cp_back(a, t, l + 1, r);
}

void msort(int *a, int *t, int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2;
        msort(a, t, l, m);
        msort(a, t, m + 1, r);
        mrg_step(a, t, l, m, r, l, m + 1, l);
        cp_back(a, t, l, r);
    }
}

int a101main() {
    int n, a[100], t[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    if (n > 0) msort(a, t, 0, n - 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// Heap Sort in C

void heapify(int *a, int n, int i) {
    int lg = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] > a[lg]) lg = l;
    if (r < n && a[r] > a[lg]) lg = r;
    if (lg != i) a[i] ^= a[lg], a[lg] ^= a[i], a[i] ^= a[lg], heapify(a, n, lg);
}

void build_hp(int *a, int n, int i) {
    if (i >= 0) heapify(a, n, i), build_hp(a, n, i - 1);
}

void ext_hp(int *a, int end) {
    if (end > 0) a[0] ^= a[end], a[end] ^= a[0], a[0] ^= a[end], heapify(a, end, 0), ext_hp(a, end - 1);
}

void hsort(int *a, int n) {
    if (n > 1) build_hp(a, n, n / 2 - 1), ext_hp(a, n - 1);
}

int a102main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    hsort(a, n);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// Selection Sort in C

int min_idx_s(int *a, int n, int j, int mn) {
    return j >= n ? mn : min_idx_s(a, n, j + 1, a[j] < a[mn] ? j : mn);
}

void selsort(int *a, int n, int i) {
    if (i < n - 1) {
        int m = min_idx_s(a, n, i + 1, i);
        if (m != i) a[i] ^= a[m], a[m] ^= a[i], a[i] ^= a[m];
        selsort(a, n, i + 1);
    }
}

int a103main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    selsort(a, n, 0);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// Insertion Sort in C

void ins_shift(int *a, int j, int key) {
    if (j >= 0 && a[j] > key) a[j + 1] = a[j], ins_shift(a, j - 1, key);
    else a[j + 1] = key;
}

void inssort(int *a, int n, int i) {
    if (i < n) ins_shift(a, i - 1, a[i]), inssort(a, n, i + 1);
}

int a104main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    inssort(a, n, 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// 13. Searching
// Binary Search in C (Sorted Input, Recursive Tail Step)

int bsearch_it_rec(int *a, int l, int r, int x) {
    return l > r ? -1
         : (a[l + (r - l) / 2] == x) ? (l + (r - l) / 2)
         : (a[l + (r - l) / 2] > x)  ? bsearch_it_rec(a, l, l + (r - l) / 2 - 1, x)
                                      : bsearch_it_rec(a, l + (r - l) / 2 + 1, r, x);
}

int a105main() {
    int n, a[100], x;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    scanf("%d", &x);
    return printf("%d\n", bsearch_it_rec(a, 0, n - 1, x)) * 0;
}
// Linear Search in C

int lsearch(int *a, int n, int x, int i) {
    return i >= n ? -1 : (*a == x) ? i : lsearch(a + 1, n, x, i + 1);
}

int a106main() {
    int n, a[100], x;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    scanf("%d", &x);
    return printf("%d\n", lsearch(a, n, x, 0)) * 0;
}
// Recursive Binary Search in C

int rec_bsearch(int *a, int l, int r, int x) {
    if (l > r) return -1;
    int m = l + (r - l) / 2;
    return a[m] == x ? m : a[m] > x ? rec_bsearch(a, l, m - 1, x) : rec_bsearch(a, m + 1, r, x);
}

int a107main() {
    int n, a[100], x;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    scanf("%d", &x);
    return printf("%d\n", rec_bsearch(a, 0, n - 1, x)) * 0;
}
14. Tricky Questions for Expert Only | Legendary Level
11. Number Series — Catalan / Alternating Prime-Square Series (n-th Term)
Generates the n-th term of a hybrid series: a_k = (k % 2 == 0) ? k * k : prime(k) (1-indexed k).
int is_prm_s(int x, int d) {
    return x < 2 ? 0 : d * d > x ? 1 : x % d == 0 ? 0 : is_prm_s(x, d + 1);
}

int nth_prm(int cand, int k) {
    return is_prm_s(cand, 2) ? (k == 1 ? cand : nth_prm(cand + 1, k - 1)) : nth_prm(cand + 1, k);
}

long long series_term(int k) {
    return k <= 0 ? 0 : (k % 2 == 0) ? (long long)k * k : (long long)nth_prm(2, k);
}

void pr_series(int cur, int n) {
    if (cur <= n) printf("%lld ", series_term(cur)), pr_series(cur + 1, n);
}

int a108main() {
    int n;
    scanf("%d", &n);
    return pr_series(1, n), puts("") * 0;
}
// 12. Star Pattern Printing — Symmetric Diamond & Hollow Hourglass
// Prints a symmetric star diamond of half-height n (2*n - 1 rows) using pure recursion.
void pr_chars(char ch, int cnt) {
    if (cnt > 0) putchar(ch), pr_chars(ch, cnt - 1);
}

void diamond_row(int row, int n) {
    int sp = row < n ? n - 1 - row : row - (n - 1);
    int st = 2 * (n - sp) - 1;
    pr_chars(' ', sp), pr_chars('*', st), putchar('\n');
}

void diamond_rec(int cur, int n) {
    if (cur < 2 * n - 1) diamond_row(cur, n), diamond_rec(cur + 1, n);
}

int a109main() {
    int n;
    scanf("%d", &n);
    return diamond_rec(0, n), 0;
}
// 13. Puzzles Questions — Tower of Hanoi & Josephus Survivor
// Solves the classic Tower of Hanoi move sequence and returns the Josephus survivor position (1-indexed for n people stepping every k-th).
void hanoi(int n, char src, char aux, char dst) {
    if (n > 0) hanoi(n - 1, src, dst, aux), printf("%c->%c\n", src, dst), hanoi(n - 1, aux, src, dst);
}

int josephus(int n, int k) {
    return n == 1 ? 1 : (josephus(n - 1, k) + k - 1) % n + 1;
}

int a110main() {
    int n, k;
    scanf("%d %d", &n, &k);
    hanoi(n, 'A', 'B', 'C');
    return printf("Survivor: %d\n", josephus(n, k)) * 0;
}
// 1. Print Numbers from 1 to n Without Using a Semicolon

int a111main(int n, char **v) {
    int i = 1;
    if (scanf("%d", &n) && (void)v) {
    }
    while (i <= n && printf("%d ", i++) > 0) {
    }
    return 0;
}

// 2. Sum of Two Numbers Without Using Any Operator

int sum_no_op(int a, int b) {
    return printf("%*c%*c", a, ' ', b, ' ');
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("\n%d\n", sum_no_op(a, b));
    return 0;
}
// 3. Show Memory Representation of C Variables
void show_bytes(const unsigned char *p, size_t n) {
    if (n > 0) printf("%02x ", *p), show_bytes(p + 1, n - 1);
}

int a112main() {
    int x;
    double d;
    scanf("%d %lf", &x, &d);
    printf("int bytes: ");
    show_bytes((const unsigned char *)&x, sizeof(x));
    printf("\ndouble bytes: ");
    show_bytes((const unsigned char *)&d, sizeof(d));
    return puts("") * 0;
}
//4. Condition to Print “HelloWorld”

int a113main() {
    if (printf("HelloWorld\n") == 11) {
    }
    return 0;
}
//5. Modify/Add Only One Character and Print * Exactly 20 Times

int a114main() {
    for (int i = 0; -i < 20; i++) putchar('*');
    return puts("") * 0;
}
// 6. Sum the Digits of a Given Number in a Single Statement
int dig_1stmt(long long n) {
    return n = n < 0 ? -n : n, n == 0 ? 0 : (int)(n % 10) + dig_1stmt(n / 10);
}

int a115main() {
    long long n;
    scanf("%lld", &n);
    return printf("%d\n", dig_1stmt(n)) * 0;
}
// Array Rotation
// 1. Left Rotate an Array
void rev_l(int a[], int l, int r) {
    if (l < r) a[l] ^= a[r], a[r] ^= a[l], a[l] ^= a[r], rev_l(a, l + 1, r - 1);
}

void lrot(int a[], int n, int k) {
    if (n > 0 && (k %= n)) rev_l(a, 0, k - 1), rev_l(a, k, n - 1), rev_l(a, 0, n - 1);
}

int a116main() {
    int n, a[100], k;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);
    lrot(a, n, k);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
2. Right Rotate an Array
void rev_r(int a[], int l, int r) {
    if (l < r) a[l] ^= a[r], a[r] ^= a[l], a[l] ^= a[r], rev_r(a, l + 1, r - 1);
}

void rrot(int a[], int n, int k) {
    if (n > 0 && (k %= n)) rev_r(a, 0, n - 1), rev_r(a, 0, k - 1), rev_r(a, k, n - 1);
}

int a117main() {
    int n, a[100], k;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);
    rrot(a, n, k);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// 6. Matrix Questions
// 3. Add Two Matrices

void madd(int r, int c, int a[][100], int b[][100], int res[][100], int i, int j) {
    if (i < r) j < c ? (res[i][j] = a[i][j] + b[i][j], madd(r, c, a, b, res, i, j + 1))
                      : madd(r, c, a, b, res, i + 1, 0);
}

int a118main() {
    int r, c, a[100][100], b[100][100], res[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &b[i][j]);
    madd(r, c, a, b, res, 0, 0);
    for (int i = 0; i < r; i++, puts("")) for (int j = 0; j < c; j++) printf("%d ", res[i][j]);
    return 0;
}
// 4. Subtract Two Matrices
void msub(int r, int c, int a[][100], int b[][100], int res[][100], int i, int j) {
    if (i < r) j < c ? (res[i][j] = a[i][j] - b[i][j], msub(r, c, a, b, res, i, j + 1))
                      : msub(r, c, a, b, res, i + 1, 0);
}

int a119main() {
    int r, c, a[100][100], b[100][100], res[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &b[i][j]);
    msub(r, c, a, b, res, 0, 0);
    for (int i = 0; i < r; i++, puts("")) for (int j = 0; j < c; j++) printf("%d ", res[i][j]);
    return 0;
}
// 5. Scalar Matrix Multiplication
void smul(int r, int c, int a[][100], int k, int i, int j) {
    if (i < r) j < c ? (a[i][j] *= k, smul(r, c, a, k, i, j + 1)) : smul(r, c, a, k, i + 1, 0);
}

int a120main() {
    int r, c, k, a[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    scanf("%d", &k);
    smul(r, c, a, k, 0, 0);
    for (int i = 0; i < r; i++, puts("")) for (int j = 0; j < c; j++) printf("%d ", a[i][j]);
    return 0;
}
// 6. Multiply Two Matrices
void mmul(int r1, int c1, int c2, int a[][100], int b[][100], int res[][100], int i, int j, int k) {
    if (i < r1) j < c2 ? (k < c1 ? (res[i][j] += a[i][k] * b[k][j], mmul(r1, c1, c2, a, b, res, i, j, k + 1))
                                 : mmul(r1, c1, c2, a, b, res, i, j + 1, 0))
                       : mmul(r1, c1, c2, a, b, res, i + 1, 0, 0);
}

int a121main() {
    int r1, c1, r2, c2, a[100][100] = {0}, b[100][100] = {0}, res[100][100] = {0};
    scanf("%d %d", &r1, &c1);
    for (int i = 0; i < r1; i++) for (int j = 0; j < c1; j++) scanf("%d", &a[i][j]);
    scanf("%d %d", &r2, &c2);
    for (int i = 0; i < r2; i++) for (int j = 0; j < c2; j++) scanf("%d", &b[i][j]);
    mmul(r1, c1, c2, a, b, res, 0, 0, 0);
    for (int i = 0; i < r1; i++, puts("")) for (int j = 0; j < c2; j++) printf("%d ", res[i][j]);
    return 0;
}
// 7. Check Whether Two Matrices Are Equal
int meq(int r, int c, int a[][100], int b[][100], int i, int j) {
    return i == r ? 1 : j == c ? meq(r, c, a, b, i + 1, 0)
           : a[i][j] != b[i][j] ? 0 : meq(r, c, a, b, i, j + 1);
}

int a122main() {
    int r, c, a[100][100], b[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &b[i][j]);
    return printf("%d\n", meq(r, c, a, b, 0, 0)) * 0;
}
// 8. Sum of Main Diagonal Elements
int main_diag(int n, int a[][100], int i) {
    return i == n ? 0 : a[i][i] + main_diag(n, a, i + 1);
}

int a123main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", main_diag(n, a, 0)) * 0;
}
// 9. Sum of Minor Diagonal Elements
int minor_diag(int n, int a[][100], int i) {
    return i == n ? 0 : a[i][n - 1 - i] + minor_diag(n, a, i + 1);
}

int a124main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", minor_diag(n, a, 0)) * 0;
}
// 10. Sum of Each Row and Column

void rc_sum(int r, int c, int a[][100], int i, int j, int rs, int cs) {
    if (i < r) j < c ? rc_sum(r, c, a, i, j + 1, rs + a[i][j], cs + a[j][i])
                      : (printf("R%d: %d C%d: %d\n", i, rs, i, cs), rc_sum(r, c, a, i + 1, 0, 0, 0));
}

int a125main() {
    int r, c, a[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    rc_sum(r, c, a, 0, 0, 0, 0);
    return 0;
}
// 11. Interchange Diagonals of a Matrix
void swap_diag(int n, int a[][100], int i) {
    if (i < n) { int t = a[i][i]; a[i][i] = a[i][n - 1 - i]; a[i][n - 1 - i] = t; swap_diag(n, a, i + 1); }
}

int a126main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    swap_diag(n, a, 0);
    for (int i = 0; i < n; i++, puts("")) for (int j = 0; j < n; j++) printf("%d ", a[i][j]);
    return 0;
}
// 12. Upper Triangular Matrix

void upper_tri(int n, int a[][100], int i, int j) {
    if (i < n) j < n ? (printf("%d ", j >= i ? a[i][j] : 0), upper_tri(n, a, i, j + 1))
                      : (puts(""), upper_tri(n, a, i + 1, 0));
}

int a127main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    upper_tri(n, a, 0, 0);
    return 0;
}
// 13. Lower Triangular Matrix


void lower_tri(int n, int a[][100], int i, int j) {
    if (i < n) j < n ? (printf("%d ", i >= j ? a[i][j] : 0), lower_tri(n, a, i, j + 1))
                      : (puts(""), lower_tri(n, a, i + 1, 0));
}

int a128main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    lower_tri(n, a, 0, 0);
    return 0;
}
// 14. Sum of Upper Triangular Matrix

int sum_upper(int n, int a[][100], int i, int j) {
    return i == n ? 0 : j == n ? sum_upper(n, a, i + 1, 0)
           : (j >= i ? a[i][j] : 0) + sum_upper(n, a, i, j + 1);
}

int a129main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", sum_upper(n, a, 0, 0)) * 0;
}
// 15. Sum of Lower Triangular Matrix

int sum_lower(int n, int a[][100], int i, int j) {
    return i == n ? 0 : j == n ? sum_lower(n, a, i + 1, 0)
           : (i >= j ? a[i][j] : 0) + sum_lower(n, a, i, j + 1);
}

int a130main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", sum_lower(n, a, 0, 0)) * 0;
}
//16. Transpose of a Matrix


void mtrans(int r, int c, int a[][100], int t[][100], int i, int j) {
    if (i < r) j < c ? (t[j][i] = a[i][j], mtrans(r, c, a, t, i, j + 1)) : mtrans(r, c, a, t, i + 1, 0);
}

int a131main() {
    int r, c, a[100][100], t[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    mtrans(r, c, a, t, 0, 0);
    for (int i = 0; i < c; i++, puts("")) for (int j = 0; j < r; j++) printf("%d ", t[i][j]);
    return 0;
}
// Determinant of a Matrix

void minor_mat(int n, int a[][100], int skip_c, int m[][100], int i, int j, int mi) {
    if (i < n) j < n ? (j != skip_c ? (m[mi][j > skip_c ? j - 1 : j] = a[i][j], minor_mat(n, a, skip_c, m, i, j + 1, mi))
                                    : minor_mat(n, a, skip_c, m, i, j + 1, mi))
                      : minor_mat(n, a, skip_c, m, i + 1, 0, mi + 1);
}

int det(int n, int a[][100], int c, int acc) {
    if (n == 1) return a[0][0];
    if (n == 2) return a[0][0] * a[1][1] - a[0][1] * a[1][0];
    if (c == n) return acc;
    int m[100][100];
    minor_mat(n, a, c, m, 1, 0, 0);
    return det(n, a, c + 1, acc + (c % 2 ? -1 : 1) * a[0][c] * det(n - 1, m, 0, 0));
}

int a132main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", det(n, a, 0, 0)) * 0;
}
// Identity Matrix Check

int is_id(int n, int a[][100], int i, int j) {
    return i == n ? 1 : j == n ? is_id(n, a, i + 1, 0)
           : a[i][j] != (i == j) ? 0 : is_id(n, a, i, j + 1);
}

int a133main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", is_id(n, a, 0, 0)) * 0;
}
// 19. Sparse Matrix Check

int zeros(int r, int c, int a[][100], int i, int j) {
    return i == r ? 0 : j == c ? zeros(r, c, a, i + 1, 0) : (!a[i][j]) + zeros(r, c, a, i, j + 1);
}

int is_sparse(int r, int c, int a[][100]) {
    return zeros(r, c, a, 0, 0) > (r * c) / 2;
}

int a134main() {
    int r, c, a[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", is_sparse(r, c, a)) * 0;
}
// 20. Symmetric Matrix Check
int is_sym(int n, int a[][100], int i, int j) {
    return i == n ? 1 : j == n ? is_sym(n, a, i + 1, 0)
           : a[i][j] != a[j][i] ? 0 : is_sym(n, a, i, j + 1);
}

int a135main() {
    int n, a[100][100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    return printf("%d\n", is_sym(n, a, 0, 0)) * 0;
}
// 7. String Questions List
// 21. String Char-Case Change

void toggle_case(char *s) {
    if (*s) *s = (*s >= 'a' && *s <= 'z') ? *s - 32 : (*s >= 'A' && *s <= 'Z') ? *s + 32 : *s, toggle_case(s + 1);
}

int a136main() {
    char s[100];
    scanf("%99s", s);
    toggle_case(s);
    return printf("%s\n", s) * 0;
}
//  String Palindrome Check


int is_pal(char *s, int l, int r) {
    return l >= r ? 1 : s[l] != s[r] ? 0 : is_pal(s, l + 1, r - 1);
}

int slen_p(char *s) { return *s ? 1 + slen_p(s + 1) : 0; }

int a137main() {
    char s[100];
    scanf("%99s", s);
    return printf("%d\n", is_pal(s, 0, slen_p(s) - 1)) * 0;
}
//23. String Anagram Check
void count_f(char *s, int f[]) {
    if (*s) f[(unsigned char)*s]++, count_f(s + 1, f);
}

int same_f(int a[], int b[], int i) {
    return i == 256 ? 1 : a[i] != b[i] ? 0 : same_f(a, b, i + 1);
}

int is_anagram(char *a, char *b) {
    int fa[256] = {0}, fb[256] = {0};
    return count_f(a, fa), count_f(b, fb), same_f(fa, fb, 0);
}

int a138main() {
    char a[100], b[100];
    scanf("%99s %99s", a, b);
    return printf("%d\n", is_anagram(a, b)) * 0;
}
// 24. Length of a String


int str_len(char *s) {
    return *s ? 1 + str_len(s + 1) : 0;
}

int a139main() {
    char s[100];
    scanf("%99s", s);
    return printf("%d\n", str_len(s)) * 0;
}
// Copy One String to Another

void str_cpy(char *dst, char *src) {
    (*dst = *src) && (str_cpy(dst + 1, src + 1), 1);
}

int a140main() {
    char a[100], b[100];
    scanf("%99s", a);
    str_cpy(b, a);
    return printf("%s\n", b) * 0;
}
// 26. Concatenate Two Strings

void str_cat(char *dst, char *src) {
    *dst ? str_cat(dst + 1, src) : ((*dst = *src) && (str_cat(dst + 1, src + 1), 1));
}

int a141main() {
    char a[200], b[100];
    scanf("%99s %99s", a, b);
    str_cat(a, b);
    return printf("%s\n", a) * 0;
}
// Compare Two Strings


int str_cmp(char *a, char *b) {
    return (*a != *b || !*a) ? (unsigned char)*a - (unsigned char)*b : str_cmp(a + 1, b + 1);
}

int a142main() {
    char a[100], b[100];
    scanf("%99s %99s", a, b);
    return printf("%d\n", str_cmp(a, b)) * 0;
}


// 7. String Questions (Continued)
// 1. Convert Lowercase String to Uppercase


void to_upper(char *s) {
    if (*s) *s = (*s >= 'a' && *s <= 'z') ? *s - 32 : *s, to_upper(s + 1);
}

int a142main() {
    char s[100];
    scanf("%99s", s);
    to_upper(s);
    return printf("%s\n", s) * 0;
}
// 2. Convert Uppercase String to Lowercase

void to_lower(char *s) {
    if (*s) *s = (*s >= 'A' && *s <= 'Z') ? *s + 32 : *s, to_lower(s + 1);
}

int a143main() {
    char s[100];
    scanf("%99s", s);
    to_lower(s);
    return printf("%s\n", s) * 0;
}
// 3. Toggle Case of Each Character

void toggle_str(char *s) {
    if (*s) *s = (*s >= 'a' && *s <= 'z') ? *s - 32 : (*s >= 'A' && *s <= 'Z') ? *s + 32 : *s, toggle_str(s + 1);
}

int a144main() {
    char s[100];
    scanf("%99s", s);
    toggle_str(s);
    return printf("%s\n", s) * 0;
}
// 4. Count Alphabets, Digits, and Special Characters

void count_ads(char *s, int *a, int *d, int *sp) {
    if (*s) ((*s >= 'a' && *s <= 'z') || (*s >= 'A' && *s <= 'Z')) ? (*a)++ : (*s >= '0' && *s <= '9') ? (*d)++ : (*sp)++,
            count_ads(s + 1, a, d, sp);
}

int a145main() {
    char s[100];
    int a = 0, d = 0, sp = 0;
    scanf("%99s", s);
    return count_ads(s, &a, &d, &sp), printf("A:%d D:%d S:%d\n", a, d, sp) * 0;
}
//5. Count Vowels and Consonants

int is_v(char c) {
    c |= 32;
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

void count_vc(char *s, int *v, int *c) {
    if (*s) ((*s >= 'a' && *s <= 'z') || (*s >= 'A' && *s <= 'Z')) ? (is_v(*s) ? (*v)++ : (*c)++) : 0,
            count_vc(s + 1, v, c);
}

int a146main() {
    char s[100];
    int v = 0, c = 0;
    scanf("%99s", s);
    return count_vc(s, &v, &c), printf("V:%d C:%d\n", v, c) * 0;
}
// 6. Count Total Words in a String
int count_words(char *s, int in_w) {
    return !*s ? 0 : (*s != ' ' && *s != '\t' && *s != '\n')
           ? (!in_w) + count_words(s + 1, 1) : count_words(s + 1, 0);
}

int a147main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    return printf("%d\n", count_words(s, 0)) * 0;
}
//7. Reverse a String


void rev_s(char *s, int l, int r) {
    if (l < r) { char t = s[l]; s[l] = s[r]; s[r] = t; rev_s(s, l + 1, r - 1); }
}

int slen(char *s) { return *s ? 1 + slen(s + 1) : 0; }

int a148main() {
    char s[100];
    scanf("%99s", s);
    rev_s(s, 0, slen(s) - 1);
    return printf("%s\n", s) * 0;
}
// 8. Check Whether a String Is a Palindrome


int pal_s(char *s, int l, int r) {
    return l >= r ? 1 : s[l] != s[r] ? 0 : pal_s(s, l + 1, r - 1);
}

int slen_p(char *s) { return *s ? 1 + slen_p(s + 1) : 0; }

int a149main() {
    char s[100];
    scanf("%99s", s);
    return printf("%d\n", pal_s(s, 0, slen_p(s) - 1)) * 0;
}
// 9. Reverse Order of Words in a String
void rev_range(char *s, int l, int r) {
    if (l < r) { char t = s[l]; s[l] = s[r]; s[r] = t; rev_range(s, l + 1, r - 1); }
}

void rev_words(char *s, int i, int start, int len) {
    if (i > len) return;
    if (i == len || s[i] == ' ' || s[i] == '\n') {
        rev_range(s, start, i - 1);
        rev_words(s, i + 1, i + 1, len);
    } else rev_words(s, i + 1, start, len);
}

int slen_w(char *s) { return *s ? 1 + slen_w(s + 1) : 0; }

int a150main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    int n = slen_w(s);
    if (n > 0 && s[n - 1] == '\n') s[--n] = '\0';
    rev_range(s, 0, n - 1);
    rev_words(s, 0, 0, n);
    return printf("%s\n", s) * 0;
}
// 8. String Questions: Level Up
// 10. First Occurrence of a Character


int first_occ(char *s, char ch, int i) {
    return !s[i] ? -1 : s[i] == ch ? i : first_occ(s, ch, i + 1);
}

int a151main() {
    char s[100], ch;
    scanf("%99s %c", s, &ch);
    return printf("%d\n", first_occ(s, ch, 0)) * 0;
}
// 11. Last Occurrence of a Character
int last_occ(char *s, char ch, int i, int last) {
    return !s[i] ? last : last_occ(s, ch, i + 1, s[i] == ch ? i : last);
}

int a152main() {
    char s[100], ch;
    scanf("%99s %c", s, &ch);
    return printf("%d\n", last_occ(s, ch, 0, -1)) * 0;
}
// 12. Search All Occurrences of a Character
void all_occ(char *s, char ch, int i) {
    if (s[i]) (s[i] == ch && printf("%d ", i)), all_occ(s, ch, i + 1);
}

int a152main() {
    char s[100], ch;
    scanf("%99s %c", s, &ch);
    return all_occ(s, ch, 0), puts("") * 0;
}
// 13. Count Occurrences of a Character

int cnt_occ(char *s, char ch) {
    return !*s ? 0 : (*s == ch) + cnt_occ(s + 1, ch);
}

int a153main() {
    char s[100], ch;
    scanf("%99s %c", s, &ch);
    return printf("%d\n", cnt_occ(s, ch)) * 0;
}
// 14. Highest Frequency Character

void fill_f(char *s, int f[]) {
    if (*s) f[(unsigned char)*s]++, fill_f(s + 1, f);
}

int max_f_idx(int f[], int i, int best) {
    return i == 256 ? best : max_f_idx(f, i + 1, f[i] > f[best] ? i : best);
}

int a154main() {
    char s[100];
    int f[256] = {0};
    scanf("%99s", s);
    fill_f(s, f);
    return printf("%c\n", max_f_idx(f, 0, 0)) * 0;
}
//15. Lowest Frequency Character


void fill_fl(char *s, int f[]) {
    if (*s) f[(unsigned char)*s]++, fill_fl(s + 1, f);
}

int min_f_idx(int f[], int i, int best) {
    return i == 256 ? best : min_f_idx(f, i + 1, (f[i] > 0 && (best == -1 || f[i] < f[best])) ? i : best);
}

int a155main() {
    char s[100];
    int f[256] = {0};
    scanf("%99s", s);
    fill_fl(s, f);
    int idx = min_f_idx(f, 0, -1);
    return printf("%c\n", idx < 0 ? 0 : idx) * 0;
}
// 16. Frequency of Each Character

void fill_fe(char *s, int f[]) {
    if (*s) f[(unsigned char)*s]++, fill_fe(s + 1, f);
}

void print_fe(int f[], int i) {
    if (i < 256) (f[i] && printf("%c: %d\n", i, f[i])), print_fe(f, i + 1);
}

int a156main() {
    char s[100];
    int f[256] = {0};
    scanf("%99s", s);
    return fill_fe(s, f), print_fe(f, 0), 0;
}
// 17. Remove First Occurrence of a Character

void rem_first(char *s, char ch, int seen) {
    if (*s) (*s == ch && !seen) ? rem_first(s + 1, ch, 1) : (*s ? 0 : 0, putchar(*s), rem_first(s + 1, ch, seen));
}

void del_first_in(char *dst, char *src, char ch, int seen) {
    if (!*src) *dst = '\0';
    else if (*src == ch && !seen) del_first_in(dst, src + 1, ch, 1);
    else *dst = *src, del_first_in(dst + 1, src + 1, ch, seen);
}

int a157main() {
    char s[100], out[100], ch;
    scanf("%99s %c", s, &ch);
    del_first_in(out, s, ch, 0);
    return printf("%s\n", out) * 0;
}
// 18. Remove Last Occurrence of a Character

int find_last(char *s, char ch, int i, int last) {
    return !s[i] ? last : find_last(s, ch, i + 1, s[i] == ch ? i : last);
}

void del_at(char *dst, char *src, int i, int skip) {
    if (!*src) *dst = '\0';
    else if (i == skip) del_at(dst, src + 1, i + 1, skip);
    else *dst = *src, del_at(dst + 1, src + 1, i + 1, skip);
}

int a158main() {
    char s[100], out[100], ch;
    scanf("%99s %c", s, &ch);
    del_at(out, s, 0, find_last(s, ch, 0, -1));
    return printf("%s\n", out) * 0;
}
// 19. Delete All Occurrences of a Character

void del_all_c(char *dst, char *src, char ch) {
    if (!*src) *dst = '\0';
    else if (*src == ch) del_all_c(dst, src + 1, ch);
    else *dst = *src, del_all_c(dst + 1, src + 1, ch);
}

int a159main() {
    char s[100], out[100], ch;
    scanf("%99s %c", s, &ch);
    del_all_c(out, s, ch);
    return printf("%s\n", out) * 0;
}
// 20. Remove All Repeated Characters

int seen_before(char *s, char ch, int i) {
    return i < 0 ? 0 : s[i] == ch ? 1 : seen_before(s, ch, i - 1);
}

void rem_rep(char *dst, char *src, int i) {
    if (!*src) *dst = '\0';
    else if (seen_before(src, *src, i - 1)) rem_rep(dst, src + 1, i + 1);
    else *dst = *src, rem_rep(dst + 1, src + 1, i + 1);
}

int a160main() {
    char s[100], out[100];
    scanf("%99s", s);
    rem_rep(out, s, 0);
    return printf("%s\n", out) * 0;
}
// 21. Replace First Occurrence of a Character
void rep_first(char *s, char old_c, char new_c, int done) {
    if (*s) (*s == old_c && !done) ? (*s = new_c, rep_first(s + 1, old_c, new_c, 1))
                                   : rep_first(s + 1, old_c, new_c, done);
}

int a161main() {
    char s[100], o, n;
    scanf("%99s %c %c", s, &o, &n);
    rep_first(s, o, n, 0);
    return printf("%s\n", s) * 0;
}
// 22. Replace Last Occurrence of a Character
int last_c_idx(char *s, char ch, int i, int last) {
    return !s[i] ? last : last_c_idx(s, ch, i + 1, s[i] == ch ? i : last);
}

void rep_at(char *s, char ch, int i, int target) {
    if (s[i]) (i == target && (s[i] = ch)), rep_at(s, ch, i + 1, target);
}

int a162main() {
    char s[100], o, n;
    scanf("%99s %c %c", s, &o, &n);
    rep_at(s, n, 0, last_c_idx(s, o, 0, -1));
    return printf("%s\n", s) * 0;
}
// 23. Replace All Occurrences of a Character
void rep_all(char *s, char old_c, char new_c) {
    if (*s) (*s == old_c && (*s = new_c)), rep_all(s + 1, old_c, new_c);
}

int a163main() {
    char s[100], o, n;
    scanf("%99s %c %c", s, &o, &n);
    rep_all(s, o, n);
    return printf("%s\n", s) * 0;
}
//24. First Occurrence of a Word in a String
int match_at(char *s, char *w, int i, int j) {
    return !w[j] ? 1 : (!s[i + j] || s[i + j] != w[j]) ? 0 : match_at(s, w, i, j + 1);
}

int first_word(char *s, char *w, int i) {
    return !s[i] ? -1 : match_at(s, w, i, 0) ? i : first_word(s, w, i + 1);
}

int a164main() {
    char s[200], w[100];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    return printf("%d\n", first_word(s, w, 0)) * 0;
}
// 25. Last Occurrence of a Word in a String
int match_here(char *s, char *w, int i, int j) {
    return !w[j] ? 1 : (!s[i + j] || s[i + j] != w[j]) ? 0 : match_here(s, w, i, j + 1);
}

int last_word(char *s, char *w, int i, int last) {
    return !s[i] ? last : last_word(s, w, i + 1, match_here(s, w, i, 0) ? i : last);
}

int a1674main() {
    char s[200], w[100];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    return printf("%d\n", last_word(s, w, 0, -1)) * 0;
}

// 8. String Questions: Level Up (Continued)
// 1. Search All Occurrences of a Word in a String
int w_match(char *s, char *w, int i, int j) {
    return !w[j] ? 1 : (!s[i + j] || s[i + j] != w[j]) ? 0 : w_match(s, w, i, j + 1);
}

void all_words(char *s, char *w, int i) {
    if (s[i]) (w_match(s, w, i, 0) && printf("%d ", i)), all_words(s, w, i + 1);
}

int a166main() {
    char s[200], w[100];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    return all_words(s, w, 0), puts("") * 0;
}
// 2. Count Occurrences of a Word in a String


int w_here(char *s, char *w, int i, int j) {
    return !w[j] ? 1 : (!s[i + j] || s[i + j] != w[j]) ? 0 : w_here(s, w, i, j + 1);
}

int cnt_words_occ(char *s, char *w, int i) {
    return !s[i] ? 0 : w_here(s, w, i, 0) + cnt_words_occ(s, w, i + 1);
}

int a167main() {
    char s[200], w[100];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    return printf("%d\n", cnt_words_occ(s, w, 0)) * 0;
}
// 3. Remove First Occurrence of a Word from a String

int match_w1(char *s, char *w, int j) {
    return !w[j] ? 1 : (!s[j] || s[j] != w[j]) ? 0 : match_w1(s, w, j + 1);
}

int wlen1(char *w) { return *w ? 1 + wlen1(w + 1) : 0; }

void rem_first_w(char *d, char *s, char *w, int done) {
    if (!*s) *d = '\0';
    else if (!done && match_w1(s, w, 0)) rem_first_w(d, s + wlen1(w), w, 1);
    else *d = *s, rem_first_w(d + 1, s + 1, w, done);
}

int a168main() {
    char s[200], w[100], out[200];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    rem_first_w(out, s, w, 0);
    return printf("%s\n", out) * 0;
}
// 4. Remove Last Occurrence of a Word in a String
int match_w2(char *s, char *w, int j) {
    return !w[j] ? 1 : (!s[j] || s[j] != w[j]) ? 0 : match_w2(s, w, j + 1);
}

int find_last_w(char *s, char *w, int i, int last) {
    return !s[i] ? last : find_last_w(s, w, i + 1, match_w2(s + i, w, 0) ? i : last);
}

int wlen2(char *w) { return *w ? 1 + wlen2(w + 1) : 0; }

void copy_skip_w(char *d, char *s, int i, int start, int len) {
    if (!*s) *d = '\0';
    else if (start >= 0 && i >= start && i < start + len) copy_skip_w(d, s + 1, i + 1, start, len);
    else *d = *s, copy_skip_w(d + 1, s + 1, i + 1, start, len);
}

int a169main() {
    char s[200], w[100], out[200];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    copy_skip_w(out, s, 0, find_last_w(s, w, 0, -1), wlen2(w));
    return printf("%s\n", out) * 0;
}
// 5. Delete All Occurrences of a Word in a String


int match_w3(char *s, char *w, int j) {
    return !w[j] ? 1 : (!s[j] || s[j] != w[j]) ? 0 : match_w3(s, w, j + 1);
}

int wlen3(char *w) { return *w ? 1 + wlen3(w + 1) : 0; }

void del_all_w(char *d, char *s, char *w, int wl) {
    if (!*s) *d = '\0';
    else if (wl > 0 && match_w3(s, w, 0)) del_all_w(d, s + wl, w, wl);
    else *d = *s, del_all_w(d + 1, s + 1, w, wl);
}

int a170main() {
    char s[200], w[100], out[200];
    fgets(s, sizeof(s), stdin);
    scanf("%99s", w);
    del_all_w(out, s, w, wlen3(w));
    return printf("%s\n", out) * 0;
}
// 6. Trim Leading Whitespace Characters

int is_ws1(char c) { return c == ' ' || c == '\t' || c == '\n' || c == '\r'; }

char *trim_lead(char *s) {
    return (*s && is_ws1(*s)) ? trim_lead(s + 1) : s;
}

int a171main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    return printf("%s", trim_lead(s)) * 0;
}
// 7. Trim Trailing Whitespace Characters
int is_ws2(char c) { return c == ' ' || c == '\t' || c == '\n' || c == '\r'; }

int slen_t(char *s) { return *s ? 1 + slen_t(s + 1) : 0; }

void trim_trail(char *s, int i) {
    if (i >= 0 && is_ws2(s[i])) s[i] = '\0', trim_trail(s, i - 1);
}

int a172main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    trim_trail(s, slen_t(s) - 1);
    return printf("%s\n", s) * 0;
}
// Trim Both Leading and Trailing Whitespace Characters
int is_ws3(char c) { return c == ' ' || c == '\t' || c == '\n' || c == '\r'; }
char *lead3(char *s) { return (*s && is_ws3(*s)) ? lead3(s + 1) : s; }
int len3(char *s) { return *s ? 1 + len3(s + 1) : 0; }

void trail3(char *s, int i) {
    if (i >= 0 && is_ws3(s[i])) s[i] = '\0', trail3(s, i - 1);
}

char *trim_both(char *s) {
    char *p = lead3(s);
    return trail3(p, len3(p) - 1), p;
}

int a173main() {
    char s[200];
    fgets(s, sizeof(s), stdin);
    return printf("%s\n", trim_both(s)) * 0;
}
// 9. Remove All Extra Blank Spaces
void norm_sp(char *d, char *s, int prev_sp) {
    if (!*s) *d = '\0';
    else if (*s == ' ' || *s == '\t' || *s == '\n')
        prev_sp ? norm_sp(d, s + 1, 1) : (*d = ' ', norm_sp(d + 1, s + 1, 1));
    else *d = *s, norm_sp(d + 1, s + 1, 0);
}

int a174main() {
    char s[200], out[200];
    fgets(s, sizeof(s), stdin);
    norm_sp(out, s, 0);
    return printf("%s\n", out) * 0;
}
// 9. Function Questions
// 10. Cube of Any Number


int cube_n(int x) { return x * x * x; }

int a175main() {
    int x;
    scanf("%d", &x);
    return printf("%d\n", cube_n(x)) * 0;
}
// 11. Diameter, Circumference, and Area of a Circle
void circle_props(double r, double *d, double *c, double *a) {
    *d = 2.0 * r, *c = 2.0 * 3.14159265 * r, *a = 3.14159265 * r * r;
}

int a176main() {
    double r, d, c, a;
    scanf("%lf", &r);
    circle_props(r, &d, &c, &a);
    return printf("%.2f %.2f %.2f\n", d, c, a) * 0;
}
// 12. Maximum and Minimum Between Two Numbers

int max2(int a, int b) { return a > b ? a : b; }
int min2(int a, int b) { return a < b ? a : b; }

int a177main() {
    int a, b;
    scanf("%d %d", &a, &b);
    return printf("Max: %d Min: %d\n", max2(a, b), min2(a, b)) * 0;
}
// 13. Check Whether a Number Is Even or Odd

int is_even_f(int n) { return !(n & 1); }

int a178main() {
    int n;
    scanf("%d", &n);
    return printf("%s\n", is_even_f(n) ? "Even" : "Odd") * 0;
}
// 14. Check Prime, Armstrong, or Perfect Number


int chk_prime(int n, int d) {
    return n < 2 ? 0 : d * d > n ? 1 : n % d == 0 ? 0 : chk_prime(n, d + 1);
}

int pwr_i(int b, int e) { return e == 0 ? 1 : b * pwr_i(b, e - 1); }

int cnt_dg(int n) { return n == 0 ? 0 : 1 + cnt_dg(n / 10); }

int arm_sum(int n, int k) { return n == 0 ? 0 : pwr_i(n % 10, k) + arm_sum(n / 10, k); }

int chk_arm(int n) { return n >= 0 && arm_sum(n, cnt_dg(n)) == n; }

int div_sum(int n, int d) {
    return d >= n ? 0 : (n % d == 0 ? d : 0) + div_sum(n, d + 1);
}

int chk_perf(int n) { return n > 1 && div_sum(n, 1) == n; }

int a179main() {
    int n;
    scanf("%d", &n);
    return printf("P:%d A:%d Perf:%d\n", chk_prime(n, 2), chk_arm(n), chk_perf(n)) * 0;
}
// 15. All Prime Numbers Between an Interval


int is_p_rng(int n, int d) {
    return n < 2 ? 0 : d * d > n ? 1 : n % d == 0 ? 0 : is_p_rng(n, d + 1);
}

void primes_rng(int a, int b) {
    if (a <= b) (is_p_rng(a, 2) && printf("%d ", a)), primes_rng(a + 1, b);
}

int a180main() {
    int a, b;
    scanf("%d %d", &a, &b);
    return primes_rng(a, b), puts("") * 0;
}
16. All Strong Numbers Between an Interval

int fact_r(int n) { return n <= 1 ? 1 : n * fact_r(n - 1); }
int str_dg_sum(int n) { return n == 0 ? 0 : fact_r(n % 10) + str_dg_sum(n / 10); }
int is_strong(int n) { return n > 0 && str_dg_sum(n) == n; }
void strong_rng(int a, int b) { if (a <= b) (is_strong(a) && printf("%d ", a)), strong_rng(a + 1, b);}
int StrongNumbers() {
    int a, b;
    scanf("%d %d", &a, &b);
    return strong_rng(a, b), puts("") * 0;
}
// All Armstrong Numbers Between an Interval
int pw_a(int b, int e) { return e == 0 ? 1 : b * pw_a(b, e - 1); }
int nd_a(int n) { return n == 0 ? 0 : 1 + nd_a(n / 10); }
int sm_a(int n, int k) { return n == 0 ? 0 : pw_a(n % 10, k) + sm_a(n / 10, k); }
int is_arm_r(int n) { return n >= 0 && sm_a(n, nd_a(n)) == n; }
void arm_rng(int a, int b) {
    if (a <= b) (is_arm_r(a) && printf("%d ", a)), arm_rng(a + 1, b);
}
int isArmstrongNumbersBetween() {
    int a, b;
    scanf("%d %d", &a, &b);
    return arm_rng(a, b), puts("") * 0;
}
// All Perfect Numbers Between an Interval
int dsum_p(int n, int d) { return d >= n ? 0 : (n % d == 0 ? d : 0) + dsum_p(n, d + 1);}
int is_perf_r(int n) { return n > 1 && dsum_p(n, 1) == n; }
void perf_rng(int a, int b) { if (a <= b) (is_perf_r(a) && printf("%d ", a)), perf_rng(a + 1, b);}

int a182main() {
    int a, b;
    scanf("%d %d", &a, &b);
    return perf_rng(a, b), puts("") * 0;
}
// 19. Power of Any Number Using Recursion
long long pow_rec(long long b, int e) { return e == 0 ? 1 : b * pow_rec(b, e - 1);}
int a183main() {
    long long b;
    int e;
    scanf("%lld %d", &b, &e);
    return printf("%lld\n", pow_rec(b, e)) * 0;
}
// 20. All Natural Numbers Between 1 to n Using Recursion
void prt_nat(int cur, int n) {
    if (cur <= n) printf("%d ", cur), prt_nat(cur + 1, n);
}

int a184main() {
    int n;
    scanf("%d", &n);
    return prt_nat(1, n), puts("") * 0;
}
21. All Even or Odd Numbers in a Given Range Using Recursion
void prt_parity(int cur, int end, int want_even) {
    if (cur <= end) (((cur % 2 == 0) == want_even) && printf("%d ", cur)), prt_parity(cur + 1, end, want_even);
}

int a185main() {
    int a, b, even_flag;
    scanf("%d %d %d", &a, &b, &even_flag);
    return prt_parity(a, b, even_flag != 0), puts("") * 0;
}
// 22. Sum of All Natural Numbers Between 1 to n Using Recursion
int sum_nat(int n) { return n <= 0 ? 0 : n + sum_nat(n - 1); }
int a186main() {
    int n;
    scanf("%d", &n);
    return printf("%d\n", sum_nat(n)) * 0;
}
// Sum of All Even or Odd Numbers in a Given Range Using Recursion
int sum_parity(int cur, int end, int want_even) { return cur > end ? 0 : (((cur % 2 == 0) == want_even) ? cur : 0) + sum_parity(cur + 1, end, want_even);}
int SummationEvenOdd () {
    int a, b, even_flag;
    scanf("%d %d %d", &a, &b, &even_flag);
    return printf("%d\n", sum_parity(a, b, even_flag != 0)) * 0;
}
// Reverse of Any Number Using Recursion
long long rev_num(long long n, long long acc) { return n == 0 ? acc : rev_num(n / 10, acc * 10 + n % 10);}
int ReverseOfNumber() {
    long long n;
    scanf("%lld", &n);
    return printf("%lld\n", rev_num(n, 0)) * 0;
}
// Check Whether a Number Is a Palindrome Using Recursion
long long rev_pnum(long long n, long long acc) { return n == 0 ? acc : rev_pnum(n / 10, acc * 10 + n % 10);}
int is_pal_num(long long n) { return n >= 0 && rev_pnum(n, 0) == n; }
int isNumberPalindromeUsingRecursion() {
    long long n;
    scanf("%lld", &n);
    return printf("%d\n", is_pal_num(n)) * 0;
}

//9. Function & Recursion Questions (Continued)
// Sum of Digits of a Number Using Recursion

int dig_sum(long long n) {
    n = n < 0 ? -n : n;
    return n == 0 ? 0 : (int)(n % 10) + dig_sum(n / 10);
}

int FunctionRecursion() {
    long long n;
    scanf("%lld", &n);
    return printf("%d\n", dig_sum(n)) * 0;
}
// 2. Factorial of Any Number Using Recursion

long long fact_n(int n) {
    return n <= 1 ? 1 : n * fact_n(n - 1);
}

int a189main() {
    int n;
    scanf("%d", &n);
    return printf("%lld\n", fact_n(n)) * 0;
}
// 3. Generate n-th Fibonacci Term Using Recursion

long long fib_n(int n) {
    return n <= 1 ? n : fib_n(n - 1) + fib_n(n - 2);
}

int a190main() {
    int n;
    scanf("%d", &n);
    return printf("%lld\n", fib_n(n)) * 0;
}
// 4. GCD (HCF) of Two Numbers Using Recursion
int gcd_r(int a, int b) {
    a = a < 0 ? -a : a;
    b = b < 0 ? -b : b;
    return b == 0 ? a : gcd_r(b, a % b);
}

int a191main() {
    int a, b;
    scanf("%d %d", &a, &b);
    return printf("%d\n", gcd_r(a, b)) * 0;
}
// 5. LCM of Two Numbers Using Recursion

int gcd_l(int a, int b) {
    return b == 0 ? a : gcd_l(b, a % b);
}

long long lcm_r(int a, int b) {
    return (a == 0 || b == 0) ? 0 : ((long long)a / gcd_l(a, b)) * b;
}

int a192main() {
    int a, b;
    scanf("%d %d", &a, &b);
    return printf("%lld\n", lcm_r(a, b)) * 0;
}
// 6. Display All Array Elements Using Recursion

void disp_arr(int *a, int n) {
    if (n > 0) printf("%d ", *a), disp_arr(a + 1, n - 1);
}

int a193main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    return disp_arr(a, n), puts("") * 0;
}
// 7. Sum of Array Elements Using Recursion

long long sum_arr_r(int *a, int n) {
    return n <= 0 ? 0 : *a + sum_arr_r(a + 1, n - 1);
}

int a194main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    return printf("%lld\n", sum_arr_r(a, n)) * 0;
}
// 8. Maximum and Minimum Elements in an Array Using Recursion
void minmax_r(int *a, int n, int *mn, int *mx) {
    if (n > 0) (*a < *mn && (*mn = *a)), (*a > *mx && (*mx = *a)), minmax_r(a + 1, n - 1, mn, mx);
}

int a195main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    int mn = a[0], mx = a[0];
    return minmax_r(a + 1, n - 1, &mn, &mx), printf("Min: %d Max: %d\n", mn, mx) * 0;
}
// Custom String Functions
// 9. stricmp (Case-Insensitive Compare)
char lo_c(char c) { return (c >= 'A' && c <= 'Z') ? c + 32 : c; }

int my_stricmp(const char *a, const char *b) {
    return (lo_c(*a) != lo_c(*b) || !*a) ? (unsigned char)lo_c(*a) - (unsigned char)lo_c(*b)
                                          : my_stricmp(a + 1, b + 1);
}

int a196main() {
    char a[100], b[100];
    scanf("%99s %99s", a, b);
    return printf("%d\n", my_stricmp(a, b)) * 0;
}
// 10. strncat (Concatenate at Most n Characters)
void go_end(char **d) { if (**d) (*d)++, go_end(d); }

void cp_n(char *d, const char *s, int n) {
    (n > 0 && *s) ? (*d = *s, cp_n(d + 1, s + 1, n - 1)) : (*d = '\0');
}

char *my_strncat(char *d, const char *s, int n) {
    char *p = d;
    return go_end(&p), cp_n(p, s, n), d;
}

int a197main() {
    char a[200], b[100];
    int n;
    scanf("%99s %99s %d", a, b, &n);
    return printf("%s\n", my_strncat(a, b, n)) * 0;
}
// strstr (Find Substring)

int match_sub(const char *h, const char *nd) {
    return !*nd ? 1 : (!*h || *h != *nd) ? 0 : match_sub(h + 1, nd + 1);
}

char *my_strstr(char *h, const char *nd) {
    return !*nd ? h : !*h ? NULL : match_sub(h, nd) ? h : my_strstr(h + 1, nd);
}

int a198main() {
    char h[200], nd[100];
    scanf("%199s %99s", h, nd);
    char *p = my_strstr(h, nd);
    return printf("%s\n", p ? p : "Not found") * 0;
}
// 12. strlwr (Convert to Lowercase)

char *my_strlwr(char *s) {
    return *s ? (*s = (*s >= 'A' && *s <= 'Z') ? *s + 32 : *s, my_strlwr(s + 1), s) : s;
}

int main() {
    char s[100];
    scanf("%99s", s);
    return printf("%s\n", my_strlwr(s)) * 0;
}
// 13. strupr (Convert to Uppercase)


char *my_strupr(char *s) {
    return *s ? (*s = (*s >= 'a' && *s <= 'z') ? *s - 32 : *s, my_strupr(s + 1), s) : s;
}

int a199main() {
    char s[100];
    scanf("%99s", s);
    return printf("%s\n", my_strupr(s)) * 0;
}
// 14. strncmp (Compare First n Characters)

int my_strncmp(const char *a, const char *b, int n) {
    return (n <= 0 || (*a != *b) || !*a) ? (n <= 0 ? 0 : (unsigned char)*a - (unsigned char)*b)
                                         : my_strncmp(a + 1, b + 1, n - 1);
}

int a200main() {
    char a[100], b[100];
    int n;
    scanf("%99s %99s %d", a, b, &n);
    return printf("%d\n", my_strncmp(a, b, n)) * 0;
}
// 15. strncpy (Copy First n Characters)

void cp_chars(char *d, const char *s, int n) {
    if (n > 0) *d = *s, cp_chars(d + 1, *s ? s + 1 : s, n - 1);
}

char *my_strncpy(char *d, const char *s, int n) {
    return cp_chars(d, s, n), d;
}

int a201main() {
    char a[100], b[100] = {0};
    int n;
    scanf("%99s %d", a, &n);
    return printf("%s\n", my_strncpy(b, a, n)) * 0;
}
// 16. strrev (Reverse a String)

int len_rv(const char *s) { return *s ? 1 + len_rv(s + 1) : 0; }

void sw_ch(char *s, int l, int r) {
    if (l < r) { char t = s[l]; s[l] = s[r]; s[r] = t; sw_ch(s, l + 1, r - 1); }
}

char *my_strrev(char *s) {
    return sw_ch(s, 0, len_rv(s) - 1), s;
}

int a202main() {
    char s[100];
    scanf("%99s", s);
    return printf("%s\n", my_strrev(s)) * 0;
}
// 17. strlen (String Length)

int my_strlen(const char *s) {
    return *s ? 1 + my_strlen(s + 1) : 0;
}

int a203main() {
    char s[100];
    scanf("%99s", s);
    return printf("%d\n", my_strlen(s)) * 0;
}
// 18. strcat (Concatenate Strings)
void cp_all(char *d, const char *s) {
    (*d = *s) && (cp_all(d + 1, s + 1), 1);
}

char *my_strcat(char *d, const char *s) {
    return *d ? my_strcat(d + 1, s) : (cp_all(d, s), d);
}

int a204main() {
    char a[200], b[100];
    scanf("%99s %99s", a, b);
    my_strcat(a, b);
    return printf("%s\n", a) * 0;
}
// 19. strcmp (Compare Strings)
int my_strcmp(const char *a, const char *b) {
    return (*a != *b || !*a) ? (unsigned char)*a - (unsigned char)*b : my_strcmp(a + 1, b + 1);
}

int a205main() {
    char a[100], b[100];
    scanf("%99s %99s", a, b);
    return printf("%d\n", my_strcmp(a, b)) * 0;
}
// 20. strcpy (Copy String)

void cp_step(char *d, const char *s) {
    (*d = *s) && (cp_step(d + 1, s + 1), 1);
}

char *my_strcpy(char *d, const char *s) {
    return cp_step(d, s), d;
}

int a206main() {
    char a[100], b[100];
    scanf("%99s", a);
    return printf("%s\n", my_strcpy(b, a)) * 0;
}
// 10. Pointer Questions
// 21. Add Two Numbers Using Pointers

int add_ptr(int *a, int *b) { return *a + *b; }

int a207main() {
    int x, y;
    scanf("%d %d", &x, &y);
    return printf("%d\n", add_ptr(&x, &y)) * 0;
}
// 22. Swap Two Numbers Using Pointers

void swap_ptr(int *a, int *b) {
    if (a != b) *a ^= *b, *b ^= *a, *a ^= *b;
}

int a208main() {
    int x, y;
    scanf("%d %d", &x, &y);
    swap_ptr(&x, &y);
    return printf("%d %d\n", x, y) * 0;
}
// 23. Input and Print Array Elements Using a Pointer

void rd_ptr(int *p, int n) { if (n > 0) scanf("%d", p), rd_ptr(p + 1, n - 1); }

void pr_ptr(int *p, int n) { if (n > 0) printf("%d ", *p), pr_ptr(p + 1, n - 1); }

int a209main() {
    int n, a[100];
    scanf("%d", &n);
    return rd_ptr(a, n), pr_ptr(a, n), puts("") * 0;
}
// 24. Copy One Array to Another Using Pointer

void cpy_ptr(int *dst, int *src, int n) {
    if (n > 0) *dst = *src, cpy_ptr(dst + 1, src + 1, n - 1);
}

int a210main() {
    int n, a[100], b[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    cpy_ptr(b, a, n);
    for (int i = 0; i < n; i++) printf("%d ", *(b + i));
    return puts("") * 0;
}

// 10. Pointer Questions (Continued)
// 1. Copy One Array to Another Using Pointers
void cp_arr_p(int *d, int *s, int n) {
    if (n > 0) *d = *s, cp_arr_p(d + 1, s + 1, n - 1);
}

int a211main() {
    int n, a[100], b[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    cp_arr_p(b, a, n);
    for (int i = 0; i < n; i++) printf("%d ", *(b + i));
    return puts("") * 0;
}
//2. Swap Two Arrays Using Pointers
void swp_arr_p(int *a, int *b, int n) {
    if (n > 0) *a ^= *b, *b ^= *a, *a ^= *b, swp_arr_p(a + 1, b + 1, n - 1);
}

int a212main() {
    int n, a[100], b[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    for (int i = 0; i < n; i++) scanf("%d", b + i);
    swp_arr_p(a, b, n);
    for (int i = 0; i < n; i++) printf("%d ", *(a + i));
    puts("");
    for (int i = 0; i < n; i++) printf("%d ", *(b + i));
    return puts("") * 0;
}
// 3. Reverse an Array Using Pointers

void rev_arr_p(int *l, int *r) {
    if (l < r) *l ^= *r, *r ^= *l, *l ^= *r, rev_arr_p(l + 1, r - 1);
}

int a213main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    rev_arr_p(a, a + n - 1);
    for (int i = 0; i < n; i++) printf("%d ", *(a + i));
    return puts("") * 0;
}
// 4. Search an Element in an Array Using Pointers

int srch_p(int *p, int n, int x, int idx) {
    return n <= 0 ? -1 : *p == x ? idx : srch_p(p + 1, n - 1, x, idx + 1);
}

int a214main() {
    int n, a[100], x;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    scanf("%d", &x);
    return printf("%d\n", srch_p(a, n, x, 0)) * 0;
}
// 5. Access Two-Dimensional Array Using Pointers

void pr_2d_p(int (*p)[100], int r, int c, int i, int j) {
    if (i < r) j < c ? (printf("%d ", *(*(p + i) + j)), pr_2d_p(p, r, c, i, j + 1))
                      : (puts(""), pr_2d_p(p, r, c, i + 1, 0));
}

int a215main() {
    int r, c, a[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", *(a + i) + j);
    return pr_2d_p(a, r, c, 0, 0), 0;
}
// 6. Add Two Matrices Using Pointers

void add_m_p(int *a, int *b, int *res, int total) {
    if (total > 0) *res = *a + *b, add_m_p(a + 1, b + 1, res + 1, total - 1);
}

int a216main() {
    int r, c, a[100][100], b[100][100], res[100][100];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", *(a + i) + j);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", *(b + i) + j);
    add_m_p(*a, *b, *res, r * c);
    for (int i = 0; i < r; i++, puts("")) for (int j = 0; j < c; j++) printf("%d ", *(*(res + i) + j));
    return 0;
}
// 7. Multiply Two Matrices Using Pointers


void mul_m_p(int *a, int *b, int *res, int r1, int c1, int c2, int i, int j, int k) {
    if (i < r1) j < c2 ? (k < c1 ? (*(res + i * 100 + j) += (*(a + i * 100 + k)) * (*(b + k * 100 + j)),
                                   mul_m_p(a, b, res, r1, c1, c2, i, j, k + 1))
                                 : mul_m_p(a, b, res, r1, c1, c2, i, j + 1, 0))
                       : mul_m_p(a, b, res, r1, c1, c2, i + 1, 0, 0);
}

int a217main() {
    int r1, c1, r2, c2, a[100][100] = {0}, b[100][100] = {0}, res[100][100] = {0};
    scanf("%d %d", &r1, &c1);
    for (int i = 0; i < r1; i++) for (int j = 0; j < c1; j++) scanf("%d", *(a + i) + j);
    scanf("%d %d", &r2, &c2);
    for (int i = 0; i < r2; i++) for (int j = 0; j < c2; j++) scanf("%d", *(b + i) + j);
    mul_m_p(*a, *b, *res, r1, c1, c2, 0, 0, 0);
    for (int i = 0; i < r1; i++, puts("")) for (int j = 0; j < c2; j++) printf("%d ", *(*(res + i) + j));
    return 0;
}
// 8. Find Length of a String Using Pointers

int len_s_p(const char *s) {
    return *s ? 1 + len_s_p(s + 1) : 0;
}

int a218main() {
    char s[100];
    scanf("%99s", s);
    return printf("%d\n", len_s_p(s)) * 0;
}
// 9. Copy One String to Another Using Pointers (Short)

void cp_s_p(char *d, const char *s) {
    (*d = *s) && (cp_s_p(d + 1, s + 1), 1);
}

int a219main() {
    char a[100], b[100];
    scanf("%99s", a);
    return cp_s_p(b, a), printf("%s\n", b) * 0;
}
// 10. Concatenate Two Strings Using Pointers

void cat_s_p(char *d, const char *s) {
    *d ? cat_s_p(d + 1, s) : ((*d = *s) && (cat_s_p(d + 1, s + 1), 1));
}

int a220main() {
    char a[200], b[100];
    scanf("%99s %99s", a, b);
    return cat_s_p(a, b), printf("%s\n", a) * 0;
}
// 11. Compare Two Strings Using Pointers
int cmp_s_p(const char *a, const char *b) {
    return (*a != *b || !*a) ? (unsigned char)*a - (unsigned char)*b : cmp_s_p(a + 1, b + 1);
}

int a221main() {
    char a[100], b[100];
    scanf("%99s %99s", a, b);
    return printf("%d\n", cmp_s_p(a, b)) * 0;
}
// 12. Reverse a String Using Pointers

void rev_s_p(char *l, char *r) {
    if (l < r) *l ^= *r, *r ^= *l, *l ^= *r, rev_s_p(l + 1, r - 1);
}

const char *end_s(const char *s) { return *s ? end_s(s + 1) : s; }

int a222main() {
    char s[100];
    scanf("%99s", s);
    rev_s_p(s, (char *)end_s(s) - 1);
    return printf("%s\n", s) * 0;
}
// 13. Sort Array Using Pointers
void srt_p(int *p, int n, int *i, int *j) {
    if (*i < p + n) *j < p + n ? ((**j < **i) && (**i ^= **j, **j ^= **i, **i ^= **j),
                                   (*j)++, srt_p(p, n, i, j))
                                 : ((*i)++, *j = *i + 1, srt_p(p, n, i, j));
}

int a223main() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    int *i = a, *j = a + 1;
    srt_p(a, n, &i, &j);
    for (int k = 0; k < n; k++) printf("%d ", *(a + k));
    return puts("") * 0;
}
// 14. Return Multiple Values from a Function Using Pointers
void multi_out(int a, int b, int *sum, int *diff, int *prod) {
    *sum = a + b, *diff = a - b, *prod = a * b;
}

int a224main() {
    int x, y, s, d, p;
    scanf("%d %d", &x, &y);
    multi_out(x, y, &s, &d, &p);
    return printf("%d %d %d\n", s, d, p) * 0;
}
// 11. File Handling
// 15. Create, Write, Save, and Close a File
void wr_str(FILE *fp, const char *s) {
    if (*s) fputc(*s, fp), wr_str(fp, s + 1);
}

int a225main() {
    char fn[100], txt[500];
    scanf("%99s", fn);
    getchar();
    fgets(txt, sizeof(txt), stdin);
    FILE *fp = fopen(fn, "w");
    return fp ? (wr_str(fp, txt), fclose(fp), 0) : 1;
}
// 16. Read File Contents and Display on Console
void rd_disp(FILE *fp) {
    int ch = fgetc(fp);
    if (ch != EOF) putchar(ch), rd_disp(fp);
}

int a226main() {
    char fn[100];
    scanf("%99s", fn);
    FILE *fp = fopen(fn, "r");
    return fp ? (rd_disp(fp), fclose(fp), 0) : 1;
}
// 17. Separate Even, Odd, and Prime Numbers from a File
int prm_f(int n, int d) {
    return n < 2 ? 0 : d * d > n ? 1 : n % d == 0 ? 0 : prm_f(n, d + 1);
}

void split_nums(FILE *in, FILE *fe, FILE *fo, FILE *fp) {
    int x;
    if (fscanf(in, "%d", &x) == 1) {
        fprintf(x % 2 == 0 ? fe : fo, "%d ", x);
        if (prm_f(x, 2)) fprintf(fp, "%d ", x);
        split_nums(in, fe, fo, fp);
    }
}

int a227main() {
    char fn[100];
    scanf("%99s", fn);
    FILE *in = fopen(fn, "r"), *fe = fopen("even.txt", "w"), *fo = fopen("odd.txt", "w"), *fp = fopen("prime.txt", "w");
    if (!in || !fe || !fo || !fp) return 1;
    split_nums(in, fe, fo, fp);
    return fclose(in), fclose(fe), fclose(fo), fclose(fp), 0;
}
// 18. Append Content to a File
void app_str(FILE *fp, const char *s) {
    if (*s) fputc(*s, fp), app_str(fp, s + 1);
}

int a228main() {
    char fn[100], txt[500];
    scanf("%99s", fn);
    getchar();
    fgets(txt, sizeof(txt), stdin);
    FILE *fp = fopen(fn, "a");
    return fp ? (app_str(fp, txt), fclose(fp), 0) : 1;
}
// 19. Compare Two Files

int cmp_files(FILE *a, FILE *b) {
    int c1 = fgetc(a), c2 = fgetc(b);
    return (c1 == EOF && c2 == EOF) ? 0 : (c1 != c2) ? (c1 - c2) : cmp_files(a, b);
}

int a229main() {
    char f1[100], f2[100];
    scanf("%99s %99s", f1, f2);
    FILE *a = fopen(f1, "r"), *b = fopen(f2, "r");
    if (!a || !b) return 1;
    int r = cmp_files(a, b);
    return fclose(a), fclose(b), printf("%d\n", r) * 0;
}
// 20. Copy Contents from One File to Another
void cp_file(FILE *src, FILE *dst) {
    int ch = fgetc(src);
    if (ch != EOF) fputc(ch, dst), cp_file(src, dst);
}

int a230main() {
    char s[100], d[100];
    scanf("%99s %99s", s, d);
    FILE *fs = fopen(s, "r"), *fd = fopen(d, "w");
    if (!fs || !fd) return 1;
    return cp_file(fs, fd), fclose(fs), fclose(fd), 0;
}
// 21. Merge Two Files into a Third File
void dump_fp(FILE *in, FILE *out) {
    int ch = fgetc(in);
    if (ch != EOF) fputc(ch, out), dump_fp(in, out);
}

int 231main() {
    char f1[100], f2[100], f3[100];
    scanf("%99s %99s %99s", f1, f2, f3);
    FILE *a = fopen(f1, "r"), *b = fopen(f2, "r"), *c = fopen(f3, "w");
    if (!a || !b || !c) return 1;
    return dump_fp(a, c), dump_fp(b, c), fclose(a), fclose(b), fclose(c), 0;
}
// 22. Count Characters, Words, and Lines in a Text File

void cnt_cwl(FILE *fp, int in_w, long *ch_c, long *w_c, long *l_c) {
    int c = fgetc(fp);
    if (c == EOF) return;
    (*ch_c)++;
    if (c == '\n') (*l_c)++;
    int is_sp = (c == ' ' || c == '\t' || c == '\n' || c == '\r');
    if (!is_sp && !in_w) (*w_c)++;
    cnt_cwl(fp, !is_sp, ch_c, w_c, l_c);
}

int a232main() {
    char fn[100];
    long ch = 0, w = 0, l = 0;
    scanf("%99s", fn);
    FILE *fp = fopen(fn, "r");
    if (!fp) return 1;
    return cnt_cwl(fp, 0, &ch, &w, &l), fclose(fp), printf("C:%ld W:%ld L:%ld\n", ch, w, l) * 0;
}
// 23. Delete a Word from a Text File

void del_word_fp(FILE *in, FILE *out, const char *w, size_t wl, char *buf, size_t idx) {
    int c = fgetc(in);
    if (c == EOF) {
        buf[idx] = '\0';
        fputs(buf, out);
        return;
    }
    buf[idx] = (char)c;
    if (idx + 1 == wl) {
        buf[wl] = '\0';
        if (strcmp(buf, w) == 0) del_word_fp(in, out, w, wl, buf, 0);
        else fputc(buf[0], out), memmove(buf, buf + 1, wl - 1), del_word_fp(in, out, w, wl, buf, wl - 1);
    } else del_word_fp(in, out, w, wl, buf, idx + 1);
}

int a233main() {
    char fn[100], w[100], buf[102];
    scanf("%99s %99s", fn, w);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_dw.txt", "w");
    if (!in || !tmp) return 1;
    size_t wl = strlen(w);
    del_word_fp(in, tmp, w, wl > 0 ? wl : 1, buf, 0);
    return fclose(in), fclose(tmp), remove(fn), rename("tmp_dw.txt", fn), 0;
}
// 24. Remove a Specific Line from a Text File
void rm_line_fp(FILE *in, FILE *out, int target, int cur, char *line, int sz) {
    if (fgets(line, sz, in)) {
        if (cur != target) fputs(line, out);
        rm_line_fp(in, out, target, cur + 1, line, sz);
    }
}

int a234main() {
    char fn[100], line[512];
    int ln;
    scanf("%99s %d", fn, &ln);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_rl.txt", "w");
    if (!in || !tmp) return 1;
    return rm_line_fp(in, tmp, ln, 1, line, sizeof(line)), fclose(in), fclose(tmp), remove(fn), rename("tmp_rl.txt", fn), 0;
}
// 25. Remove Empty Lines from a Text File

int has_non_ws(const char *s) {
    return !*s ? 0 : (*s != ' ' && *s != '\t' && *s != '\n' && *s != '\r') ? 1 : has_non_ws(s + 1);
}

void rm_empty_fp(FILE *in, FILE *out, char *line, int sz) {
    if (fgets(line, sz, in)) {
        if (has_non_ws(line)) fputs(line, out);
        rm_empty_fp(in, out, line, sz);
    }
}

int a235main() {
    char fn[100], line[512];
    scanf("%99s", fn);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_re.txt", "w");
    if (!in || !tmp) return 1;
    return rm_empty_fp(in, tmp, line, sizeof(line)), fclose(in), fclose(tmp), remove(fn), rename("tmp_re.txt", fn), 0;
}
// 26. Find Occurrence of a Word in a Text File

int find_w_fp(FILE *fp, const char *w, int i, long pos) {
    int c = fgetc(fp);
    if (c == EOF) return -1;
    if (!w[i]) return (int)pos - i;
    return c == w[i] ? find_w_fp(fp, w, i + 1, pos + 1) : find_w_fp(fp, w, 0, pos + 1);
}

int a236main() {
    char fn[100], w[100];
    scanf("%99s %99s", fn, w);
    FILE *fp = fopen(fn, "r");
    if (!fp) return 1;
    int off = find_w_fp(fp, w, 0, 0);
    return fclose(fp), printf("%d\n", off) * 0;
}
// 27. Count Occurrences of a Word in a Text File

int cnt_w_fp(FILE *fp, const char *w, int i) {
    int c = fgetc(fp);
    if (c == EOF) return 0;
    if (c == w[i]) return (!w[i + 1] ? 1 : 0) + cnt_w_fp(fp, w, !w[i + 1] ? 0 : i + 1);
    return cnt_w_fp(fp, w, c == w[0] ? 1 : 0);
}

int a237main() {
    char fn[100], w[100];
    scanf("%99s %99s", fn, w);
    FILE *fp = fopen(fn, "r");
    if (!fp) return 1;
    int cnt = cnt_w_fp(fp, w, 0);
    return fclose(fp), printf("%d\n", cnt) * 0;
}
// Count Occurrences of All Words in a Text File
typedef struct { char w[64]; int c; } WEntry;
int find_ent(WEntry *arr, int n, const char *tok, int i) { return i >= n ? -1 : strcmp(arr[i].w, tok) == 0 ? i : find_ent(arr, n, tok, i + 1);}
void read_all_w(FILE *fp, WEntry *arr, int *n) {
    char tok[64];
    if (fscanf(fp, "%63s", tok) == 1) {
        int idx = find_ent(arr, *n, tok, 0);
        if (idx >= 0) arr[idx].c++;
        else if (*n < 256) strcpy(arr[*n].w, tok), arr[(*n)++].c = 1;
        read_all_w(fp, arr, n);
    }
}
void pr_ents(WEntry *arr, int n, int i) {
    if (i < n) printf("%s: %d\n", arr[i].w, arr[i].c), pr_ents(arr, n, i + 1);
}
int a238main() {
    char fn[100];
    WEntry arr[256];
    int n = 0;
    scanf("%99s", fn);
    FILE *fp = fopen(fn, "r");
    if (!fp) return 1;
    return read_all_w(fp, arr, &n), fclose(fp), pr_ents(arr, n, 0), 0;
}
// 29. Find and Replace a Word in a Text File
void rep_w_fp(FILE *in, FILE *out, const char *old_w, const char *new_w, size_t ol, char *buf, size_t idx) {
    int c = fgetc(in);
    if (c == EOF) {
        buf[idx] = '\0';
        fputs(buf, out);
        return;
    }
    buf[idx] = (char)c;
    if (idx + 1 == ol) {
        buf[ol] = '\0';
        if (strcmp(buf, old_w) == 0) fputs(new_w, out), rep_w_fp(in, out, old_w, new_w, ol, buf, 0);
        else fputc(buf[0], out), memmove(buf, buf + 1, ol - 1), rep_w_fp(in, out, old_w, new_w, ol, buf, ol - 1);
    } else rep_w_fp(in, out, old_w, new_w, ol, buf, idx + 1);
}

int a239main() {
    char fn[100], ow[100], nw[100], buf[102];
    scanf("%99s %99s %99s", fn, ow, nw);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_rw.txt", "w");
    if (!in || !tmp) return 1;
    size_t ol = strlen(ow);
    rep_w_fp(in, tmp, ow, nw, ol > 0 ? ol : 1, buf, 0);
    return fclose(in), fclose(tmp), remove(fn), rename("tmp_rw.txt", fn), 0;
}
// Replace a Specific Line in a Text File
void rep_line_fp(FILE *in, FILE *out, int target, const char *rep, int cur, char *line, int sz) {
    if (fgets(line, sz, in)) {
        fputs(cur == target ? rep : line, out);
        rep_line_fp(in, out, target, rep, cur + 1, line, sz);
    }
}

int a240main() {
    char fn[100], rep[512], line[512];
    int ln;
    scanf("%99s %d", fn, &ln);
    getchar();
    fgets(rep, sizeof(rep), stdin);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_rlp.txt", "w");
    if (!in || !tmp) return 1;
    return rep_line_fp(in, tmp, ln, rep, 1, line, sizeof(line)), fclose(in), fclose(tmp), remove(fn), rename("tmp_rlp.txt", fn), 0;
}
// Print Source Code of the Same Program
void pr_self(FILE *fp) {
    int c = fgetc(fp);
    if (c != EOF) putchar(c), pr_self(fp);
}
int a241main() {
    FILE *fp = fopen(__FILE__, "r");
    return fp ? (pr_self(fp), fclose(fp), 0) : 1;
}
// Convert Uppercase to Lowercase and Vice Versa in a Text File

int flip_ch(int c) {    return (c >= 'a' && c <= 'z') ? c - 32 : (c >= 'A' && c <= 'Z') ? c + 32 : c;}
void flip_fp(FILE *in, FILE *out) {
    int c = fgetc(in);
    if (c != EOF) fputc(flip_ch(c), out), flip_fp(in, out);
}
int  ConvertUppercaseLowercase() {
    char fn[100];
    scanf("%99s", fn);
    FILE *in = fopen(fn, "r"), *tmp = fopen("tmp_fl.txt", "w");
    if (!in || !tmp) return 1;
    return flip_fp(in, tmp), fclose(in), fclose(tmp), remove(fn), rename("tmp_fl.txt", fn), 0;
}
// Find Properties of a File Using stat()

int pr_stat(const char *path) {
    struct stat st;
    return stat(path, &st) == 0 ? printf("Size: %lld Mode: %o\n", (long long)st.st_size, (unsigned)st.st_mode) * 0 : 1;
}

int a242main() {
    char path[256];
    scanf("%255s", path);
    return pr_stat(path);
}
// Check if a File or Directory Exists
int exists_path(const char *path) {
    struct stat st;
    return stat(path, &st) == 0;
}

int a243main() {
    char path[256];
    scanf("%255s", path);
    return printf("%d\n", exists_path(path)) * 0;
}
// Rename a File Using rename()
int ren_file(const char *old_n, const char *new_n) { return rename(old_n, new_n) == 0;}
int a244main() {
    char o[256], n[256];
    scanf("%255s %255s", o, n);
    return printf("%d\n", ren_file(o, n)) * 0;
}
// 36. List All Files and Sub-Directories Recursively
void walk_dir(const char *base, DIR *d) {
    struct dirent *ent = readdir(d);
    if (!ent) return;
    if (strcmp(ent->d_name, ".") != 0 && strcmp(ent->d_name, "..") != 0) {
        char path[512];
        struct stat st;
        snprintf(path, sizeof(path), "%s/%s", base, ent->d_name);
        printf("%s\n", path);
        if (stat(path, &st) == 0 && S_ISDIR(st.st_mode)) {
            DIR *sub = opendir(path);
            if (sub) walk_dir(path, sub), closedir(sub);
        }
    }
    walk_dir(base, d);
}

int a245main() {
    char root[256];
    scanf("%255s", root);
    DIR *d = opendir(root);
    return d ? (walk_dir(root, d), closedir(d), 0) : 1;
}

// Bubble Sort in C
void bsort(int *a, int n, int i, int j, int sw) {if (i < n - 1) j < n - 1 - i? ((a[j] > a[j + 1]) && (a[j] ^= a[j + 1], a[j + 1] ^= a[j], a[j] ^= a[j + 1], sw = 1), bsort(a, n, i, j + 1, sw)) : (sw && bsort(a, n, i + 1, 0, 0));}
int BubbleSort() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    bsort(a, n, 0, 0, 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// Radix Sort in C (LSD Base-10 for Non-Negative Integers)
int get_max_r(int *a, int n, int mx) { return n <= 0 ? mx : get_max_r(a + 1, n - 1, *a > mx ? *a : mx);}
void cnt_exp(int *a, int n, int exp, int *c, int i) { if (i < n) c[(a[i] / exp) % 10]++, cnt_exp(a, n, exp, c, i + 1);}
void pref_sum(int *c, int i) { if (i < 10) c[i] += c[i - 1], pref_sum(c, i + 1);}
void place_exp(int *a, int *out, int *c, int exp, int i) {
    if (i >= 0) {
        int d = (a[i] / exp) % 10;
        out[--c[d]] = a[i];
        place_exp(a, out, c, exp, i - 1);
    }
}
void cp_r(int *d, int *s, int n) { if (n > 0) *d = *s, cp_r(d + 1, s + 1, n - 1);}
void rsort(int *a, int n, int exp, int mx) {
    if (mx / exp > 0) {
        int c[10] = {0}, out[100];
        cnt_exp(a, n, exp, c, 0);
        pref_sum(c, 1);
        place_exp(a, out, c, exp, n - 1);
        cp_r(a, out, n);
        rsort(a, n, exp * 10, mx);
    }
}

int RadixSort() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    if (n > 0) rsort(a, n, 1, get_max_r(a, n, a[0]));
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
//3. Shell Sort in C
void ins_gap(int *a, int n, int gap, int i, int j, int key) {
    if (i < n) j >= gap && a[j - gap] > key
        ? (a[j] = a[j - gap], ins_gap(a, n, gap, i, j - gap, key))
        : (a[j] = key, ins_gap(a, n, gap, i + 1, i + 1 + gap, a[i + 1 < n ? i + 1 : 0]));
}

void shsort(int *a, int n, int gap) {
    if (gap > 0) {
        if (n > gap) ins_gap(a, n, gap, gap, gap, a[gap]);
        shsort(a, n, gap / 2);
    }
}

int ShellSort() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    shsort(a, n, n / 2);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// Merge Sort in C
void mrg_step(int *a, int *t, int l, int m, int r, int i, int j, int k) {
    if (i <= m && j <= r) (a[i] <= a[j] ? (t[k] = a[i], mrg_step(a, t, l, m, r, i + 1, j, k + 1)) : (t[k] = a[j], mrg_step(a, t, l, m, r, i, j + 1, k + 1)));
    else if (i <= m) t[k] = a[i], mrg_step(a, t, l, m, r, i + 1, j, k + 1);
    else if (j <= r) t[k] = a[j], mrg_step(a, t, l, m, r, i, j + 1, k + 1);
}

void cp_back(int *a, int *t, int l, int r) {
    if (l <= r) a[l] = t[l], cp_back(a, t, l + 1, r);
}

void msort(int *a, int *t, int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2;
        msort(a, t, l, m);
        msort(a, t, m + 1, r);
        mrg_step(a, t, l, m, r, l, m + 1, l);
        cp_back(a, t, l, r);
    }
}

int MergeSort() {
    int n, a[100], t[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    if (n > 0) msort(a, t, 0, n - 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// Heap Sort in C
void heapify(int *a, int n, int i) {
    int lg = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] > a[lg]) lg = l;
    if (r < n && a[r] > a[lg]) lg = r;
    if (lg != i) a[i] ^= a[lg], a[lg] ^= a[i], a[i] ^= a[lg], heapify(a, n, lg);
}
void build_hp(int *a, int n, int i) { if (i >= 0) heapify(a, n, i), build_hp(a, n, i - 1);}
void ext_hp(int *a, int end) { if (end > 0) a[0] ^= a[end], a[end] ^= a[0], a[0] ^= a[end], heapify(a, end, 0), ext_hp(a, end - 1);}
void hsort(int *a, int n) {if (n > 1) build_hp(a, n, n / 2 - 1), ext_hp(a, n - 1);}
int HeapSort() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    hsort(a, n);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}

// Selection Sort in C
int min_idx_s(int *a, int n, int j, int mn) { return j >= n ? mn : min_idx_s(a, n, j + 1, a[j] < a[mn] ? j : mn);}
void selsort(int *a, int n, int i) {
    if (i < n - 1) {
        int m = min_idx_s(a, n, i + 1, i);
        if (m != i) a[i] ^= a[m], a[m] ^= a[i], a[i] ^= a[m];
        selsort(a, n, i + 1);
    }
}
int SelectionSort() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    selsort(a, n, 0);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
// Insertion Sort in C
void ins_shift(int *a, int j, int key) { if (j >= 0 && a[j] > key) a[j + 1] = a[j], ins_shift(a, j - 1, key); else a[j + 1] = key;}
void inssort(int *a, int n, int i) { if (i < n) ins_shift(a, i - 1, a[i]), inssort(a, n, i + 1);}
int InsertionSort() {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    inssort(a, n, 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return puts("") * 0;
}
//13. Searching
// Binary Search in C (Sorted Input, Recursive Tail Step)
int bsearch_it_rec(int *a, int l, int r, int x) { return l > r ? -1 : (a[l + (r - l) / 2] == x) ? (l + (r - l) / 2) : (a[l + (r - l) / 2] > x)  ? bsearch_it_rec(a, l, l + (r - l) / 2 - 1, x) : bsearch_it_rec(a, l + (r - l) / 2 + 1, r, x);}
int BinarySearch() {
    int n, a[100], x;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    scanf("%d", &x);
    return printf("%d\n", bsearch_it_rec(a, 0, n - 1, x)) * 0;
}
// Linear Search in C
int lsearch(int *a, int n, int x, int i) { return i >= n ? -1 : (*a == x) ? i : lsearch(a + 1, n, x, i + 1);}
int LinearSearchInC() {
    int n, a[100], x;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    scanf("%d", &x);
    return printf("%d\n", lsearch(a, n, x, 0)) * 0;
}
// 10. Recursive Binary Search in C
int rec_bsearch(int *a, int l, int r, int x) {
    if (l > r) return -1;
    int m = l + (r - l) / 2;
    return a[m] == x ? m : a[m] > x ? rec_bsearch(a, l, m - 1, x) : rec_bsearch(a, m + 1, r, x);
}

int a247main() {
    int n, a[100], x;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", a + i);
    scanf("%d", &x);
    return printf("%d\n", rec_bsearch(a, 0, n - 1, x)) * 0;
}
// 14. Tricky Questions for Expert Only | Legendary Level
// 11. Number Series — Catalan / Alternating Prime-Square Series (n-th Term)
// Generates the n-th term of a hybrid series: a_k = (k % 2 == 0) ? k * k : prime(k) (1-indexed k).



int is_prm_s(int x, int d) {
    return x < 2 ? 0 : d * d > x ? 1 : x % d == 0 ? 0 : is_prm_s(x, d + 1);
}

int nth_prm(int cand, int k) {
    return is_prm_s(cand, 2) ? (k == 1 ? cand : nth_prm(cand + 1, k - 1)) : nth_prm(cand + 1, k);
}

long long series_term(int k) {
    return k <= 0 ? 0 : (k % 2 == 0) ? (long long)k * k : (long long)nth_prm(2, k);
}

void pr_series(int cur, int n) {
    if (cur <= n) printf("%lld ", series_term(cur)), pr_series(cur + 1, n);
}

int a249main() {
    int n;
    scanf("%d", &n);
    return pr_series(1, n), puts("") * 0;
}
// Star Pattern Printing — Symmetric Diamond & Hollow Hourglass


void pr_chars(char ch, int cnt) {
    if (cnt > 0) putchar(ch), pr_chars(ch, cnt - 1);
}

void diamond_row(int row, int n) {
    int sp = row < n ? n - 1 - row : row - (n - 1);
    int st = 2 * (n - sp) - 1;
    pr_chars(' ', sp), pr_chars('*', st), putchar('\n');
}

void diamond_rec(int cur, int n) {
    if (cur < 2 * n - 1) diamond_row(cur, n), diamond_rec(cur + 1, n);
}

int a250main() {
    int n;
    scanf("%d", &n);
    return diamond_rec(0, n), 0;
}
// Puzzles Questions — Tower of Hanoi & Josephus Survivor


void hanoi(int n, char src, char aux, char dst) {
    if (n > 0) hanoi(n - 1, src, dst, aux), printf("%c->%c\n", src, dst), hanoi(n - 1, aux, src, dst);
}

int josephus(int n, int k) {
    return n == 1 ? 1 : (josephus(n - 1, k) + k - 1) % n + 1;
}

int a251main() {
    int n, k;
    scanf("%d %d", &n, &k);
    hanoi(n, 'A', 'B', 'C');
    return printf("Survivor: %d\n", josephus(n, k)) * 0;
}
// 15. Puzzles Questions

// Print Numbers from 1 to n Without Using a Semicolon
int PrintNumbers(int n, char **v) {
    int i = 1;
    if (scanf("%d", &n) && (void)v) {
    }
    while (i <= n && printf("%d ", i++) > 0) {
    }
    return 0;
}

// 2. Sum of Two Numbers Without Using Any Operator

int sum_no_op(int a, int b) { return printf("%*c%*c", a, ' ', b, ' ');}
int TwoNumbersWithoutOperator() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("\n%d\n", sum_no_op(a, b));
    return 0;
}
// Show Memory Representation of C Variables
void show_bytes(const unsigned char *p, size_t n) { if (n > 0) printf("%02x ", *p), show_bytes(p + 1, n - 1);}
int MemoryRepresentation() {
    int x;
    double d;
    scanf("%d %lf", &x, &d);
    printf("int bytes: ");
    show_bytes((const unsigned char *)&x, sizeof(x));
    printf("\ndouble bytes: ");
    show_bytes((const unsigned char *)&d, sizeof(d));
    return puts("") * 0;
}
// Condition to Print “HelloWorld”
int Condition to Print “HelloWorld”() {
    if (printf("HelloWorld\n") == 11) {
    }
    return 0;
}
// Modify/Add Only One Character and Print * Exactly 20 Times
int modifyOfCharacter20Times() {
    for (int i = 0; -i < 20; i++) putchar('*');
    return puts("") * 0;
}
// Sum the Digits of a Given Number in a Single Statement
int dig_1stmt(long long n) { return n = n < 0 ? -n : n, n == 0 ? 0 : (int)(n % 10) + dig_1stmt(n / 10);}
int SummationOfNumber() {
    long long n;
    scanf("%lld", &n);
    return printf("%d\n", dig_1stmt(n)) * 0;
}

int main(void)
{
    StrongNumbers() ;
    printNegativeElements();
    return 0;
}
