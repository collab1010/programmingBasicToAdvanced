

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>

#define PI 3.14159265f
/*
// 250+ C Programs for Practice
int basicArithmeticOperations()
{
    int tom;
    int Tom;
    int error;
    int a1 = 23;
    float b1 = 8.5;
    char c = 'u';
    int d = 343;
    int e = 45 + 30;
    printf("The value of a is %d\n", a1);
    printf("The value of b1+b1 is %f\n", b1 + b1);
    printf("The addition of a and b is %f\n", a1 + b1);
    printf("The division of a and b is %f\n", a1 - b1);
    printf("The Multiplication of a and b is %f\n", a1 * b1);
    printf("The sum of a and b is %d\n", e);
    return 0;
}

int AreaOfCircle()
{
    // Rule Area = PI * r * r  [miter square]
    const float PI = 3.41;
    float radiusOfCircle;
    float areaOfCircle = PI * radiusOfCircle * radiusOfCircle;
    printf("Enter the radius of circle in meter");
    scanf("%f", &radiusOfCircle);
    printf("Area of circle is %f Meter Square", areaOfCircle);

    return 0;
}

int circumferenceOfCircle()
{
    // algorithm:
    const float PI = 3.41;
    float radiusOfCircle;
    printf("Enter the radius of circle in meter\n");
    scanf("%f", &radiusOfCircle);
    float circumference = 2 * PI * radiusOfCircle;
    printf("The circumference of Circle is %f meter\n", circumference);
    //
    return 0;
}

int areaOfRectangle()
{
    // area of rectangle
    int length = 3, breadth = 8;
    int area = length * breadth;
    printf("The area of this rectangle is %d", area);
    return 0;
}
int areaOfRectangleFromUserGivenValue()
{
    // area of rectangle from user given value
    int length, breadth;
    printf("What is the length of the rectangle\n");
    scanf("%d", &length);
    printf("What is the breadth of the rectangle\n");
    scanf("%d", &breadth);
    int area = length * breadth;
    printf("The area of this rectangle is %d", area);
    return 0;
}
int circumferenceOfRectangleFromUserGivenValue()
{
    // area of rectangle from user given value
    double length, breadth;
    printf("What is the length of the rectangle\n");
    scanf("%lf", &length);
    printf("What is the breadth of the rectangle\n");
    scanf("%lf", &breadth);
    double circumference = 2 * (length + breadth);
    printf("The circumference of this rectangle is %lf", circumference);
    return 0;
}
/*
In C programming, a character variable holds ASCII value (an integer number
between 0 and 127) rather than that character itself. This integer value is the
ASCII code of the character.

For example, the ASCII value of 'A' is 65.

What this means is that, if you assign 'A' to a character variable, 65 is stored
in the variable rather than 'A' itself.

Now, let's see how we can print the ASCII value of characters in C programming.



*/
int _ASCIIcodeRendering()
{
    char c1;
    printf("Enter a character \n  ");
    scanf("%c", &c1);
    // %d displays the integer value of a character
    // %c displays the actual character
    printf("The ASCII code of character is %d\n", c1);

    return 0;
}
int AreaOFTriangle()
{
    // Rule area = (Height * Base)
    /*
    Algorithm
  Program Start
  Declare Variables
  Input values
  calculate area of triangle
  print area of triangle
  Program End
  */
    float area, Height, Base;
    printf("Enter Height of Triangle\n");
    scanf("%f", &Height);
    printf("Enter Base of Triangle\n");
    scanf("%f", &Base);
    area = (Height * Base) / 2; // According to flow of the program
    printf("Area of Triangle is %f", area);
    return 0;
}
int areaOfTriangleUsingFunction()
{
    /*
    C Program To Find Area of Triangle Using Function
  Algorithm
  Program Start
  Declare Variables
  Input values
  Calling Function to find area of triangle
  calculate area of triangle
  print area of triangle
  Program End
  Program

    */
}
int divisibilityTestByModulusOperator()
{

    printf("5 when divided by 2 leaves a remainder of %d \n",
           5 % 2); // Output :     5 when divided by 2 leaves a remainder of 1
    printf("-5 when divided by 2 leaves a remainder of %d \n",
           -5 % 2); // Output :     -5 when divided by 2 leaves a remainder of -1
    printf("5 when divided by -2 leaves a remainder of %d \n",
           5 % -2); // output :     -5 when divided by -2 leaves a remainder of 1

    return 0;
}
int mistakesInCProgramming()
{
    // int a2, b2, z2;
    // z2 = a2 + b2;
    // a2 + b2 = z2; //not allowed
    // No operator assumed to be present
    // printf("The value of 4 * 5 is %d \n", (4)(5)); // Wil not return 20 /wrong
    // ! printf("The value of 4 * 5 is %d \n", (4) * (5)); // output: The value of
    // 4 * 5 is 20

    // There are no exponentiation in c

    // printf("The value of 4 ^ 5 is %d \n", 4 ^ 5); // output: The value of 4 ^ 5
    // is 1
    printf(
        "The value of 4 to te power 5 is %d \n",
        pow(4, 5)); // note: include '<math.h>' or provide a declaration of 'pow'
    return 0;
}
// Power of a Number Using the while Loop
int aPowerOfn()
{
    int base, exp;
    long double result = 1.0;
    printf("Enter a base number: ");
    scanf("%d", &base);
    printf("Enter an exponent: ");
    scanf("%d", &exp);

    while (exp != 0)
    {
        result *= base;
        --exp;
    }
    printf("Answer = %.0Lf", result);
    return 0;
}

int powFunction()
{
    // using pow Function we need <math.h>
    double base, exp, result;
    printf("Enter a base number: ");
    scanf("%lf", &base);
    printf("Enter an exponent: ");
    scanf("%lf", &exp);

    // calculates the power
    result = pow(base, exp);
    printf("%.1lf^%.1lf = %.2lf", base, exp,
           result); // pow(base, exp) Allows return Flotaing point number
    return 0;
}
int simpleInterest()
{
    int principal = 100, rate = 4, years = 1;

    double simpleInterest = (double)(principal * rate * years) / 100;
    printf("Simple interest of %lf", simpleInterest);
    return 0;
}
/*// // volume of this cylinder
// // int radius = 3;
// // float pi = 3.14;
// int height = 23;
// printf("the volume of this cylinder is %f\n", pi * radius * radius *
// height);

// // Celsius to fahrenheit
// float celsius = 3, fahrenheit;
// fahrenheit = (celsius * 9 / 5) + 32;
// printf("The value of this celsius temperature temperature %f", fahrenheit);
*/
int typeConversion() { return 0; }
int personNameInAbbreviated()
{
    /*
    Let us use character arrays fname, mname and lname to store the first name, middle name and last name of a person. The program given below first accepts the full name, i. e., values of fname, mname and lname using a scanf function. Then the name is printed in the desired abbreviated form using a printf function. The initial letters of fname and mname are printed using fname [0]and mname[0], respectively. The program is given below.*/

    char fname[20], mname[20], lname[20]; /* person’s name */

    /* accept full name */

    printf("Enter full name (first middle last)");

    scanf("%s %s %s", fname, mname, lname);

    /* print abbreviated name */

    printf("Abbreviated name: ");

    printf("%c. %c. %s\n", fname[0], mname[0], lname);

    return 0;
}
int grossSalary()
{

    // HRA = Housing Revenue Allowance
    // DA = Dearness Allowance is a cost of living adjustment that the Government pays to public sector employees and pensioners.
    //
    // ta

    /*
    Gross Salary = Basic Salary + Other Allowance
    */
    float basic, da_percent, hra_percent, da, hra, gross_salary;

    // Asking for input
    printf("Enter the basic pay: ");
    scanf("%f", &basic);
    printf("Enter the DA percentage: ");
    scanf("%f", &da_percent);
    printf("Enter the HRA percentage: ");
    scanf("%f", &hra_percent);

    // Calculating D.A and H.R.A
    da = (basic * da_percent) / 100;
    hra = (basic * hra_percent) / 100;

    // Calculating gross salary
    gross_salary = basic + da + hra;

    // Displaying output
    printf("Gross salary of the employee is: %.2f", gross_salary);
    return 0;
}
int percentageOf5Subjects()
{
    double eng, phy, chem, math, comp;
    double FM, total, average, percentage;
    printf("Enter Full Marks in total: :- \n");
    scanf("%lf", &FM);

    printf("Enter marks in English subject: :- \n");
    scanf("%lf", &eng);
    printf("Enter marks in physics subject: :- \n");
    scanf("%lf", &phy);
    printf("Enter marks in chemistry subject: :- \n");
    scanf("%lf", &chem);
    printf("Enter marks in Mathematics subject: :- \n");
    scanf("%lf", &math);
    printf("Enter marks in computer subject: :- \n");
    scanf("%lf", &comp);
    total = (eng + phy + chem + math + comp);
    average = (total / 5);
    percentage = (total / FM) * 100;

    printf("Total marks = %.2f\n", total);
    printf("Total marks = %.2f\n", average);
    printf("Percentage =%.2f\n", percentage);

    return 0;
}

int sizeoFDataTypes()
{
    printf("Size of Int Data Types in C = %2d bytes \n", sizeof(short int));
    printf("Size of Long Int Data Types in C = %2d bytes \n", sizeof(long int));
    printf("Size of Float Data Types in C = %2d bytes \n", sizeof(float));
    printf("Size of Double Data Types in C = %2d bytes \n", sizeof(double));
    printf("Size of Long Double Data Types in C = %2d bytes \n", sizeof(long double));
    printf("Size of Char Data Types in C = %2d bytes \n", sizeof(char));
    return 0;
}

// Error in output

int nToThePowerUsingPOWFunction()
{
    // #include <math.h>  to use pow( number, power);
    int number, a3, b3, c3;
    printf("Enter the number\n");
    scanf("%d", &number);
    a3 = pow(number, 1);
    b3 = pow(number, 2);
    c3 = pow(number, 3);
    printf("%d , %d , %d", a3, b3, c3);

    return 0;
}
int nToThePower()
{
    int number;
    printf("Enter the number\n");
    scanf("%d", &number);
    printf("%d , %d , %d", number, number * number, number * number * number);

    return 0;
}

int factorialOfGivenNumber() // what is the logic behind this?
{
    /*
    Factorial of a positive integer (number) is the sum of multiplication of all the integers smaller than that positive integer. For example, factorial of 5 is 5 * 4 * 3 * 2 * 1 which equals to 120.
    */
    int i, fact = 1, number;
    printf("Enter a number: ");
    scanf("%d", &number);
    for (i = 1; i <= number; i++)
    {
        fact = fact * i;
    }
    printf("Factorial of %d is: %d", number, fact);
    return 0;
}

int Persons_Name_in_Abbreviated()
{
    char name[100];
    int i, last_space = -1;

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);

    // Remove trailing newline character added by fgets
    name[strcspn(name, "\n")] = '\0';

    int len = strlen(name);

    // Find the index of the last space (separating the surname)
    for (i = 0; i < len; i++)
    {
        if (name[i] == ' ')
        {
            last_space = i;
        }
    }

    printf("Abbreviated name: ");

    // If there are no spaces, print the single name as is
    if (last_space == -1)
    {
        printf("%s\n", name);
        return 0;
    }

    // Print the first initial
    if (name[0] != ' ')
    {
        printf("%c. ", toupper(name[0]));
    }

    // Print initials for any middle names before the last space
    for (i = 1; i < last_space; i++)
    {
        if (name[i] == ' ' && name[i + 1] != ' ')
        {
            printf("%c. ", toupper(name[i + 1]));
        }
    }

    // Print the full surname after the last space
    for (i = last_space + 1; i < len; i++)
    {
        printf("%c", name[i]);
    }
    printf("\n");

    return 0;
}
for (i = last_space + 1; i < len; i++)
{
    printf("%c", name[i]);
}
printf("\n");

return 0;
}

int GrossSalary()
{
    float basic, hra, da, gross;

    printf("Enter basic salary: ");
    scanf("%f", &basic);

    // Example rates: HRA = 20% of basic, DA = 50% of basic
    hra = basic * 0.20f;
    da = basic * 0.50f;
    gross = basic + hra + da;

    printf("Basic Salary: %.2f\n", basic);
    printf("HRA (20%%):    %.2f\n", hra);
    printf("DA (50%%):     %.2f\n", da);
    printf("Gross Salary: %.2f\n", gross);

    return 0;
}

int Percentage5Subjects()
{
    float s1, s2, s3, s4, s5, total, percentage;

    printf("Enter marks for 5 subjects (out of 100 each): ");
    scanf("%f %f %f %f %f", &s1, &s2, &s3, &s4, &s5);

    total = s1 + s2 + s3 + s4 + s5;
    percentage = (total / 500.0f) * 100.0f;

    printf("Total Marks: %.2f / 500.00\n", total);
    printf("Percentage:  %.2f%%\n", percentage);

    return 0;
}

int CelsiusToFahrenheit()
{
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9.0f / 5.0f) + 32.0f;

    printf("Temperature in Fahrenheit: %.2f°F\n", fahrenheit);

    return 0;
}

int SizeOfDataType()
{
    printf("Size of char:         %zu bytes\n", sizeof(char));
    printf("Size of short:        %zu bytes\n", sizeof(short));
    printf("Size of int:          %zu bytes\n", sizeof(int));
    printf("Size of long:         %zu bytes\n", sizeof(long));
    printf("Size of long long:    %zu bytes\n", sizeof(long long));
    printf("Size of float:        %zu bytes\n", sizeof(float));
    printf("Size of double:       %zu bytes\n", sizeof(double));
    printf("Size of long double:  %zu bytes\n", sizeof(long double));

    return 0;
}

int FactorialOfANumber()
{
    int n;
    unsigned long long fact = 1;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }

    printf("Factorial of %d = %llu\n", n, fact);

    return 0;
}

int ReadAndPrintTheFirstThreePowers()
{
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    printf("N^1 = %d\n", n);
    printf("N^2 = %d\n", n * n);
    printf("N^3 = %d\n", n * n * n);

    return 0;
}

int AreaOfCircle()
{
    float radius, area;

    printf("Enter radius of the circle: ");
    scanf("%f", &radius);

    if (radius < 0)
    {
        printf("Radius cannot be negative.\n");
        return 1;
    }

    area = PI * radius * radius;

    printf("Area of circle: %.2f\n", area);

    return 0;
}

-- -- -- -- -- -- -- -- -- -- -- -- -- -int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int LCMTwoNumbers()
{
    int a, b;

    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0)
    {
        printf("Please enter positive integers greater than 0.\n");
        return 1;
    }

    int lcm = (a / gcd(a, b)) * b;

    printf("LCM of %d and %d = %d\n", a, b, lcm);

    return 0;
}

int GCDofTwoNumbers()
{
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    // Make values non-negative so GCD works for negative inputs too
    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;

    if (a == 0 && b == 0)
    {
        printf("GCD is undefined when both numbers are 0.\n");
        return 1;
    }

    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }

    printf("GCD = %d\n", a);

    return 0;
}

// 2. If/Else Statement

// The Greatest Number Among the Given Three Number

int GreatestNumberAmongTheGivenThreeNumber()
{
    int a356, b345, c356;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a356, &b345, &c356);

    if (a >= b && a >= c)
    {
        printf("Greatest number = %d\n", a356);
    }
    else if (b >= a && b >= c)
    {
        printf("Greatest number = %d\n", b345);
    }
    else
    {
        printf("Greatest number = %d\n", c356);
    }

    return 0;
}

int PositiveNegative()
{
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num > 0)
    {
        printf("%d is positive.\n", num);
    }
    else if (num < 0)
    {
        printf("%d is negative.\n", num);
    }
    else
    {
        printf("The number is zero.\n");
    }

    return 0;
}

int VowelConsonant()
{
    char ch1;

    printf("Enter an alphabet character: ");
    if (scanf(" %c", &ch1) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (!isalpha((unsigned char)ch1))
    {
        printf("'%c' is not an alphabet letter.\n", ch1);
        return 0;
    }

    char lower = (char)tolower((unsigned char)ch1);
    if (lower == 'a' || lower == 'e' || lower == 'i' ||
        lower == 'o' || lower == 'u')
    {
        printf("'%c' is a vowel.\n", ch1);
    }
    else
    {
        printf("'%c' is a consonant.\n", ch1);
    }

    return 0;
}

int AlphabetNot()
{
    char ch2;

    printf("Enter a character: ");
    if (scanf(" %c", &ch2) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (isalpha((unsigned char)ch2))
    {
        printf("'%c' is an alphabet character.\n", ch2);
    }
    else
    {
        printf("'%c' is not an alphabet character.\n", ch2);
    }

    return 0;
}

int UppercaseLowercaseSpecialCharacter()
{
    char ch;

    printf("Enter a character: ");
    if (scanf(" %c", &ch) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    unsigned char uch = (unsigned char)ch;

    if (isupper(uch))
    {
        printf("'%c' is an uppercase letter.\n", ch);
    }
    else if (islower(uch))
    {
        printf("'%c' is a lowercase letter.\n", ch);
    }
    else if (isdigit(uch))
    {
        printf("'%c' is a digit.\n", ch);
    }
    else
    {
        printf("'%c' is a special character.\n", ch);
    }

    return 0;
}

int PositiveNegative()
{
    double num;

    printf("Enter a number: ");
    if (scanf("%lf", &num) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (num > 0)
    {
        printf("The number is positive.\n");
    }
    else if (num < 0)
    {
        printf("The number is negative.\n");
    }
    else
    {
        printf("The number is zero.\n");
    }

    return 0;
}

int EvenOdd()
{
    long long num;

    printf("Enter an integer: ");
    if (scanf("%lld", &num) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (num % 2 == 0)
    {
        printf("%lld is even.\n", num);
    }
    else
    {
        printf("%lld is odd.\n", num);
    }

    return 0;
}

int GreatestOfTwoNumbers()
{
    double a, b;

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &a, &b) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (a > b)
    {
        printf("%.6g is greatest.\n", a);
    }
    else if (b > a)
    {
        printf("%.6g is greatest.\n", b);
    }
    else
    {
        printf("Both numbers are equal (%.6g).\n", a);
    }

    return 0;
}

int GreatestOfThreeNumbers()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c)
    {
        printf("%d is the greatest number.\n", a);
    }
    else if (b >= a && b >= c)
    {
        printf("%d is the greatest number.\n", b);
    }
    else
    {
        printf("%d is the greatest number.\n", c);
    }

    return 0;
}

int LeapYear()
{
    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

    // Check if the year is a leap year
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
        printf("%d is a leap year.\n", year);
    }
    else
    {
        printf("%d is not a leap year.\n", year);
    }

    return 0;
}

int DateCorrectNot()
{
    int day, month, year;
    int is_valid = 1;

    printf("Enter date (DD MM YYYY): ");
    scanf("%d %d %d", &day, &month, &year);

    // Check if year is valid
    if (year < 1)
    {
        is_valid = 0;
    }

    // Check if month is valid
    if (month < 1 || month > 12)
    {
        is_valid = 0;
    }
    else
    {
        int max_days = 31;

        // Months with 30 days
        if (month == 4 || month == 6 || month == 9 || month == 11)
        {
            max_days = 30;
        }
        // February (using our previous leap year logic!)
        else if (month == 2)
        {
            int is_leap = ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0));
            max_days = is_leap ? 29 : 28;
        }

        // Check if day is valid for the given month
        if (day < 1 || day > max_days)
        {
            is_valid = 0;
        }
    }

    if (is_valid)
    {
        printf("The date is valid (correct).\n");
    }
    else
    {
        printf("The date is invalid (incorrect).\n");
    }

    return 0;
}

int VotingEligibilityChecker()
{
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 0)
    {
        printf("Invalid age entered.\n");
    }
    else if (age >= 18)
    {
        printf("You are eligible to vote.\n");
    }
    else
    {
        printf("You are not eligible to vote. Wait %d more year(s).\n", 18 - age);
    }

    return 0;
}

int FindMaximumTwoNumbers()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b)
    {
        printf("%d is the maximum.\n", a);
    }
    else if (b > a)
    {
        printf("%d is the maximum.\n", b);
    }
    else
    {
        printf("Both numbers are equal.\n");
    }

    return 0;
}

int FindMaximumThreeNumbers()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c)
    {
        printf("%d is the maximum.\n", a);
    }
    else if (b >= a && b >= c)
    {
        printf("%d is the maximum.\n", b);
    }
    else
    {
        printf("%d is the maximum.\n", c);
    }

    return 0;
}

int NegativePositiveZero()
{
    double num;

    printf("Enter a number: ");
    scanf("%lf", &num);

    if (num > 0)
    {
        printf("%.2lf is positive.\n", num);
    }
    else if (num < 0)
    {
        printf("%.2lf is negative.\n", num);
    }
    else
    {
        printf("The number is zero.\n");
    }

    return 0;
}

int CheckNumbersDivisibleBy5and11ornot()
{
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Since 5 and 11 are prime numbers, a number is divisible by both
    // if and only if it is divisible by their product (55).
    if (num % 55 == 0)
    {
        printf("%d is divisible by both 5 and 11.\n", num);
    }
    else
    {
        printf("%d is not divisible by both 5 and 11.\n", num);
    }

    return 0;
}

int EvenOdd.()
{
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num % 2 == 0)
    {
        printf("%d is even.\n", num);
    }
    else
    {
        printf("%d is odd.\n", num);
    }

    return 0;
}

int CheckLeapYear()
{
    int year;
    printf("Enter a year: ");
    scanf("%d", &year);
    printf("%d is %s.\n", year, ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) ? "a leap year" : "not a leap year");
    return 0;
}

int CheckAlphabetOrNot()
{
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    printf("%c is %s.\n", ch, ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) ? "an alphabet" : "not an alphabet");
    return 0;
}

int vowelOrConsonant()

{
    char ch;

    printf("Enter an alphabet: ");
    scanf("%c", &ch);
    printf("%c is %s.\n", ch,
           (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') ? "a vowel" : ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) ? "a consonant"
                                                                                                                                                                                                                 : "not a valid alphabet");

    return 0;
}

int AlphabetDigitOrspecialCharacter()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    // Condensed into a single-line nested ternary operator
    printf("%c is %s.\n", ch,
           ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) ? "an alphabet" : (ch >= '0' && ch <= '9') ? "a digit"
                                                                                                             : "a special character");

    return 0;
}

int CheckUppercaseOrLowercaseAlphabet()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    // Condensed into a single-line nested ternary operator
    printf("%c is %s.\n", ch,
           (ch >= 'A' && ch <= 'Z') ? "an uppercase alphabet" : (ch >= 'a' && ch <= 'z') ? "a lowercase alphabet"
                                                                                         : "not an alphabet");

    return 0;
}

int InputToPrintWeekday()
{
    int week;
    printf("Enter week number (1-7): ");
    scanf("%d", &week);
    printf("%s\n", (week >= 1 && week <= 7) ? (const char *[]){"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"}[week - 1] : "Invalid week number!");

    return 0;
}

int InputMonthNumberAndPrintDays()
{
    int month;

    printf("Enter month number (1-12): ");
    scanf("%d", &month);
    printf("%s\n", (month == 2) ? "28 or 29 days" : (month == 4 || month == 6 || month == 9 || month == 11) ? "30 days": (month >= 1 && month <= 12) ? "31 days" : "Invalid month number!");

    return 0;
}

int CountTheTotalNumberOfNotesInAGivenAmount()
{
    int m;
    printf("Enter month number (1-12): ");
    if (scanf("%d", &m) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }

    // Condensed into a single printf statement using a nested ternary operator
    printf("%s\n", (m == 2) ? "28 or 29 days" : (m == 4 || m == 6 || m == 9 || m == 11) ? "30 days"
                                            : (m >= 1 && m <= 12)                       ? "31 days"
                                                                                        : "Invalid month number!");
    return 0;
}

int main()
{
    return CountTheTotalNumberOfNotesInAGivenAmount();
}
