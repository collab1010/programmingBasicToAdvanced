

#include <stdio.h>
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

int main() {
    double cp, sp;
    printf("Enter CP and SP: ");
    scanf("%lf %lf", &cp, &sp);

    if (sp > cp) printf("Profit = %.2lf\n", sp - cp);
    else if (cp > sp) printf("Loss = %.2lf\n", cp - sp);
    else printf("No Profit, No Loss.\n");

    return 0;
}

// Reverse A given Number

int main() {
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

int main() {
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

int main() {
    long long n;
    printf("Enter n: ");
    scanf("%lld", &n);
    printf("Sum = %lld\n", n * (n + 1) / 2);
    return 0;
}

// Display Fibonacci Series

int main() {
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

int main() {
    long long a, b, x, y, t;
    printf("Enter two numbers: ");
    scanf("%lld %lld", &a, &b);
    x = a, y = b;
    while (y != 0) t = y, y = x % y, x = t;
    printf("LCM = %lld\n", (a && b) ? (a / x) * b : 0);
    return 0;
}

// Reverse a Number

int main() {
    long long n, rev = 0;
    printf("Enter number: ");
    scanf("%lld", &n);
    while (n != 0) rev = rev * 10 + n % 10, n /= 10;
    printf("Reversed = %lld\n", rev);
    return 0;
}
// Check Whether a Number is A Palindrome or Not

int main() {
    long long n, rev = 0, temp;
    printf("Enter number: ");
    scanf("%lld", &n);
    if (n < 0) return printf("Not a palindrome.\n"), 0;
    for (temp = n; temp > 0; temp /= 10) rev = rev * 10 + temp % 10;
    printf("%lld is %sa palindrome.\n", n, rev == n ? "" : "not ");
    return 0;
}

// Count Number of Digits of an Integer 

int main() {
    long long n;
    int count = 0;
    printf("Enter an integer: ");
    scanf("%lld", &n);
    if (n == 0) count = 1;
    else for (; n != 0; n /= 10) count++;
    printf("Digits = %d\n", count);
    return 0;
}
int main()
{
    return CountTheTotalNumberOfNotesInAGivenAmount();
}
