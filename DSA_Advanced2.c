

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <ctype.h>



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
int main() {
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


int main()
{
    return printNegativeElements();
}
