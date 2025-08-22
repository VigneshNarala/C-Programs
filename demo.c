
Questions List

Question 1
Question 2
Question 3
Question 4
Question 5
Question 6
Leader Board48:41
Home
/
Owl ground
/
PDA
Points: 20
Toggle FullscreenToggle Right Fullscreen
PDA
Program Description
A positive number can be called as
Perfect Number, if Sum of it's proper factors (divisors) is EQUAL to that number
Deficient Number, if Sum of it's proper factors (divisors) is LESS THAN that number
Abundant Number, if Sum of it's proper factors (divisors) is GREATER THAN that number
Note:
Proper factors (divisors) of a number N are the factors of N excluding N.
To give an idea, for number 6 factors are 1, 2, 3 and 6 But proper factors are only 1, 2 and 3.
Given a number N, determine if it's Perfect, Deficient or Abudant.
Input Format
Asingle line contains an integer N.

Output Format
Print the output according to the Description.

Constraints
0<=N<=1000000


Explaination
28 is a Perfect Number as the sum of it's proper factors (1+2+4+7+14=28) is EQUAL to 28.
5 is a Deficient Number as the sum of it's proper factors (1) is LESS THAN 5.
12 is an Abundant Number as the sum of it's proper factors (1+2+3+4+6=15) is GREATER THAN 12.

Input-1
21


Output-1
DEFICIENT


Input-2
28


Output-2
PERFECT


Input-3
28


Output-3
ABUNDANT



C - GCC 11.1.0
Toggle Theme
noImagenoImagenoImage
181716151413121110789563412
            }                                                                                                                    }                                                                                                                    += n / i;                                          sum_of_factors                                                                                 if (i * i != n) {                                                                sum_of_factors += i;                                                                                                          == 0) {                                                if (n % i                                     n; i++) {                                    for (i = 2; i * i <=                             } else {                        sum_of_factors = 0;            scanf("%d", &n);                if (n == 1) {        long long sum_of_factors = 1;int main() {    int n, i;#include <stdio.h>
#include <stdio.h>

int main() {
    int n, i;
        long long sum_of_factors = 1;

            scanf("%d", &n);

                if (n == 1) {
                        sum_of_factors = 0;

noImageRun Code
12345678910111213141516171819202122232425262728293031
#include <stdio.h>int main() {    int n, i;        long long sum_of_factors = 1;            scanf("%d", &n);                if (n == 1) {                        sum_of_factors = 0;                            } else {                                    for (i = 2; i * i <= n; i++) {                                                if (n % i == 0) {                                                                sum_of_factors += i;                                                                                if (i * i != n) {                                                                                                    sum_of_factors += n / i;                                                                                                                    }                                                                                                                                }                                                                                                                                        }                                                                                                                                            }                                                                                                                                                if (sum_of_factors == n) {                                                                                                                                                        printf("Perfect Number\n");                                                                                                                                                            } else if (sum_of_factors < n) {                                                                                                                                                                    printf("Deficient Number\n");                                                                                                                                                                        } else {                                                                                                                                                                                printf("Abundant Number\n");                                                                                                                                                                                    }                                                                                                                                                                                        return 0;                                                                                                                                                                                        }
#include <stdio.h>

int main() {
    int n, i;
        long long sum_of_factors = 1;

            scanf("%d", &n);

                if (n == 1) {
                        sum_of_factors = 0;
…                                                                                                                                                                                        }
Exit Fullscreen
Dark
