C Looping Concepts

=== For Loop (40 Questions) ===

1. Print numbers from 1 to 10 using a for loop.
#include <stdio.h>
int main() {
    for (int i = 1; i <= 10; i++) printf("%d ", i);
    return 0;
}

2. Print numbers from 10 to 1 using a for loop.
#include <stdio.h>
int main() {
    for (int i = 10; i >= 1; i--) printf("%d ", i);
    return 0;
}

3. Print even numbers from 1 to 50.
#include <stdio.h>
int main() {
    for (int i = 2; i <= 50; i += 2) printf("%d ", i);
    return 0;
}

4. Print odd numbers from 1 to 50.
#include <stdio.h>
int main() {
    for (int i = 1; i <= 50; i += 2) printf("%d ", i);
    return 0;
}

5. Print the multiplication table of 5.
#include <stdio.h>
int main() {
    for (int i = 1; i <= 10; i++) printf("5 x %d = %d\n", i, 5 * i);
    return 0;
}

6. Print the multiplication table of any number entered by the user.
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= 10; i++) printf("%d x %d = %d\n", n, i, n * i);
    return 0;
}

7. Calculate the sum of first 10 natural numbers.
#include <stdio.h>
int main() {
    int s = 0;
    for (int i = 1; i <= 10; i++) s += i;
    printf("%d", s);
    return 0;
}

8. Calculate the sum of first n natural numbers.
#include <stdio.h>
int main() {
    int n, s = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) s += i;
    printf("%d", s);
    return 0;
}

9. Find factorial of a number.
#include <stdio.h>
int main() {
    int n = 5, f = 1;
    for (int i = 1; i <= n; i++) f *= i;
    printf("%d", f);
    return 0;
}

10. Print Fibonacci series up to 10 terms.
#include <stdio.h>
int main() {
    int a = 0, b = 1, c;
    for (int i = 1; i <= 10; i++) { printf("%d ", a); c = a + b; a = b; b = c; }
    return 0;
}

11. Print Fibonacci series up to n terms.
#include <stdio.h>
int main() {
    int n, a = 0, b = 1, c;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) { printf("%d ", a); c = a + b; a = b; b = c; }
    return 0;
}

12. Calculate sum of even numbers from 1 to n.
#include <stdio.h>
int main() {
    int n, s = 0;
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) s += i;
    printf("%d", s);
    return 0;
}

13. Calculate sum of odd numbers from 1 to n.
#include <stdio.h>
int main() {
    int n, s = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i += 2) s += i;
    printf("%d", s);
    return 0;
}

14. Print squares of numbers from 1 to 20.
#include <stdio.h>
int main() {
    for (int i = 1; i <= 20; i++) printf("%d ", i * i);
    return 0;
}

15. Print cubes of numbers from 1 to 20.
#include <stdio.h>
int main() {
    for (int i = 1; i <= 20; i++) printf("%d ", i * i * i);
    return 0;
}

16. Check whether a number is prime.
#include <stdio.h>
int main() {
    int n = 29, p = (n > 1);
    for (int i = 2; i * i <= n; i++) if (n % i == 0) { p = 0; break; }
    printf(p ? "Prime" : "Not Prime");
    return 0;
}

17. Print all prime numbers between 1 and 100.
#include <stdio.h>
int main() {
    for (int n = 2; n <= 100; n++) {
        int p = 1;
        for (int i = 2; i * i <= n; i++) if (n % i == 0) { p = 0; break; }
        if (p) printf("%d ", n);
    }
    return 0;
}

18. Reverse the digits of a number.
#include <stdio.h>
int main() {
    int n = 1234, r = 0;
    for (; n; n /= 10) r = r * 10 + n % 10;
    printf("%d", r);
    return 0;
}

19. Find the sum of digits of a number.
#include <stdio.h>
int main() {
    int n = 1234, s = 0;
    for (; n; n /= 10) s += n % 10;
    printf("%d", s);
    return 0;
}

20. Find the product of digits of a number.
#include <stdio.h>
int main() {
    int n = 1234, p = 1;
    for (; n; n /= 10) p *= n % 10;
    printf("%d", p);
    return 0;
}

21. Count the digits of a number.
#include <stdio.h>
int main() {
    int n = 1234, c = 0;
    for (; n; n /= 10) c++;
    printf("%d", c);
    return 0;
}

22. Check if a number is palindrome.
#include <stdio.h>
int main() {
    int n = 121, r = 0;
    for (int t = n; t; t /= 10) r = r * 10 + t % 10;
    printf(n == r ? "Palindrome" : "Not Palindrome");
    return 0;
}

23. Print the factorial of numbers from 1 to 10.
#include <stdio.h>
int main() {
    long long f = 1;
    for (int i = 1; i <= 10; i++) { f *= i; printf("%d! = %lld\n", i, f); }
    return 0;
}

24. Find the largest digit in a number.
#include <stdio.h>
int main() {
    int n = 5824, m = 0;
    for (; n; n /= 10) if (n % 10 > m) m = n % 10;
    printf("%d", m);
    return 0;
}

25. Find the smallest digit in a number.
#include <stdio.h>
int main() {
    int n = 5824, m = 9;
    for (; n; n /= 10) if (n % 10 < m) m = n % 10;
    printf("%d", m);
    return 0;
}

26. Check whether a number is Armstrong.
#include <stdio.h>
int main() {
    int n = 153, s = 0, d;
    for (int t = n; t; t /= 10) { d = t % 10; s += d * d * d; }
    printf(n == s ? "Armstrong" : "Not Armstrong");
    return 0;
}

27. Print Armstrong numbers between 1 and 500.
#include <stdio.h>
int main() {
    for (int n = 1; n <= 500; n++) {
        int s = 0, d;
        for (int t = n; t; t /= 10) { d = t % 10; s += d * d * d; }
        if (s == n) printf("%d ", n);
    }
    return 0;
}

28. Calculate power (a^b) without using pow().
#include <stdio.h>
int main() {
    int a = 2, b = 5, p = 1;
    for (int i = 0; i < b; i++) p *= a;
    printf("%d", p);
    return 0;
}

29. Print all ASCII values from 65 to 122.
#include <stdio.h>
int main() {
    for (int i = 65; i <= 122; i++) printf("%d=%c ", i, i);
    return 0;
}

30. Print the reverse of a string without using strrev().
#include <stdio.h>
int main() {
    char s[] = "Hello";
    int l = 0;
    for (; s[l]; l++);
    for (int i = l - 1; i >= 0; i--) putchar(s[i]);
    return 0;
}

31. Count vowels and consonants in a string.
#include <stdio.h>
int main() {
    char s[] = "Hello";
    int v = 0, k = 0;
    for (int i = 0; s[i]; i++) {
        char c = s[i];
        if ((c>='a'&&c<='z')||(c>='A'&&c<='Z')) {
            if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U') v++;
            else k++;
        }
    }
    printf("Vowels=%d Consonants=%d", v, k);
    return 0;
}

32. Print all uppercase letters (A-Z).
#include <stdio.h>
int main() {
    for (char c = 'A'; c <= 'Z'; c++) printf("%c ", c);
    return 0;
}

33. Print all lowercase letters (a-z).
#include <stdio.h>
int main() {
    for (char c = 'a'; c <= 'z'; c++) printf("%c ", c);
    return 0;
}

34. Print even-position elements in an array.
#include <stdio.h>
int main() {
    int a[] = {10, 20, 30, 40, 50}, n = 5;
    for (int i = 1; i < n; i += 2) printf("%d ", a[i]);
    return 0;
}

35. Print odd-position elements in an array.
#include <stdio.h>
int main() {
    int a[] = {10, 20, 30, 40, 50}, n = 5;
    for (int i = 0; i < n; i += 2) printf("%d ", a[i]);
    return 0;
}

36. Find the maximum in an array using a loop.
#include <stdio.h>
int main() {
    int a[] = {4, 9, 2, 7}, n = 4, m = a[0];
    for (int i = 1; i < n; i++) if (a[i] > m) m = a[i];
    printf("%d", m);
    return 0;
}

37. Find the minimum in an array using a loop.
#include <stdio.h>
int main() {
    int a[] = {4, 9, 2, 7}, n = 4, m = a[0];
    for (int i = 1; i < n; i++) if (a[i] < m) m = a[i];
    printf("%d", m);
    return 0;
}

38. Sort an array in ascending order (basic logic).
#include <stdio.h>
int main() {
    int a[] = {4, 1, 3, 2}, n = 4, t;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j+1]) { t = a[j]; a[j] = a[j+1]; a[j+1] = t; }
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}

39. Print elements of a 2D matrix.
#include <stdio.h>
int main() {
    int a[2][2] = {{1, 2}, {3, 4}};
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) printf("%d ", a[i][j]);
        printf("\n");
    }
    return 0;
}

40. Find the sum of all elements in a matrix.
#include <stdio.h>
int main() {
    int a[2][2] = {{1, 2}, {3, 4}}, s = 0;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++) s += a[i][j];
    printf("%d", s);
    return 0;
}


=== While Loop (40 Questions) ===

41. Print numbers from 1 to 20 using while.
#include <stdio.h>
int main() {
    int i = 1;
    while (i <= 20) printf("%d ", i++);
    return 0;
}

42. Print numbers in reverse from 20 to 1.
#include <stdio.h>
int main() {
    int i = 20;
    while (i >= 1) printf("%d ", i--);
    return 0;
}

43. Calculate sum of first 10 natural numbers.
#include <stdio.h>
int main() {
    int i = 1, s = 0;
    while (i <= 10) s += i++;
    printf("%d", s);
    return 0;
}

44. Calculate sum of numbers from 1 to n.
#include <stdio.h>
int main() {
    int n, i = 1, s = 0;
    scanf("%d", &n);
    while (i <= n) s += i++;
    printf("%d", s);
    return 0;
}

45. Find factorial of a number using while.
#include <stdio.h>
int main() {
    int n = 5, f = 1;
    while (n > 1) f *= n--;
    printf("%d", f);
    return 0;
}

46. Print Fibonacci series using while.
#include <stdio.h>
int main() {
    int n = 10, a = 0, b = 1, c, i = 1;
    while (i++ <= n) { printf("%d ", a); c = a + b; a = b; b = c; }
    return 0;
}

47. Count digits of a number using while.
#include <stdio.h>
int main() {
    int n = 1234, c = 0;
    while (n) { c++; n /= 10; }
    printf("%d", c);
    return 0;
}

48. Find sum of digits of a number.
#include <stdio.h>
int main() {
    int n = 1234, s = 0;
    while (n) { s += n % 10; n /= 10; }
    printf("%d", s);
    return 0;
}

49. Find product of digits of a number.
#include <stdio.h>
int main() {
    int n = 1234, p = 1;
    while (n) { p *= n % 10; n /= 10; }
    printf("%d", p);
    return 0;
}

50. Reverse a number using while.
#include <stdio.h>
int main() {
    int n = 1234, r = 0;
    while (n) { r = r * 10 + n % 10; n /= 10; }
    printf("%d", r);
    return 0;
}

51. Check palindrome number using while.
#include <stdio.h>
int main() {
    int n = 121, t = n, r = 0;
    while (t) { r = r * 10 + t % 10; t /= 10; }
    printf(n == r ? "Palindrome" : "Not Palindrome");
    return 0;
}

52. Find Armstrong number using while.
#include <stdio.h>
int main() {
    int n = 153, t = n, s = 0, d;
    while (t) { d = t % 10; s += d * d * d; t /= 10; }
    printf(n == s ? "Armstrong" : "Not Armstrong");
    return 0;
}

53. Print Armstrong numbers in range 1-500.
#include <stdio.h>
int main() {
    int n = 1;
    while (n <= 500) {
        int t = n, s = 0, d;
        while (t) { d = t % 10; s += d * d * d; t /= 10; }
        if (s == n) printf("%d ", n);
        n++;
    }
    return 0;
}

54. Print table of any number using while.
#include <stdio.h>
int main() {
    int n, i = 1;
    scanf("%d", &n);
    while (i <= 10) { printf("%d x %d = %d\n", n, i, n * i); i++; }
    return 0;
}

55. Print even numbers from 1 to 50.
#include <stdio.h>
int main() {
    int i = 2;
    while (i <= 50) { printf("%d ", i); i += 2; }
    return 0;
}

56. Print odd numbers from 1 to 50.
#include <stdio.h>
int main() {
    int i = 1;
    while (i <= 50) { printf("%d ", i); i += 2; }
    return 0;
}

57. Find sum of even numbers from 1 to n.
#include <stdio.h>
int main() {
    int n, i = 2, s = 0;
    scanf("%d", &n);
    while (i <= n) { s += i; i += 2; }
    printf("%d", s);
    return 0;
}

58. Find sum of odd numbers from 1 to n.
#include <stdio.h>
int main() {
    int n, i = 1, s = 0;
    scanf("%d", &n);
    while (i <= n) { s += i; i += 2; }
    printf("%d", s);
    return 0;
}

59. Print ASCII values using while loop.
#include <stdio.h>
int main() {
    int i = 65;
    while (i <= 122) { printf("%d=%c ", i, i); i++; }
    return 0;
}

60. Print alphabets from A to Z using while.
#include <stdio.h>
int main() {
    char c = 'A';
    while (c <= 'Z') printf("%c ", c++);
    return 0;
}

61. Print alphabets from a to z using while.
#include <stdio.h>
int main() {
    char c = 'a';
    while (c <= 'z') printf("%c ", c++);
    return 0;
}

62. Count vowels in a string using while.
#include <stdio.h>
int main() {
    char s[] = "Hello", c;
    int i = 0, v = 0;
    while ((c = s[i++]))
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U') v++;
    printf("%d", v);
    return 0;
}

63. Count consonants in a string using while.
#include <stdio.h>
int main() {
    char s[] = "Hello", c;
    int i = 0, k = 0;
    while ((c = s[i++]))
        if (((c>='a'&&c<='z')||(c>='A'&&c<='Z')) &&
            !(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U')) k++;
    printf("%d", k);
    return 0;
}

64. Reverse a string using while loop.
#include <stdio.h>
int main() {
    char s[] = "Hello";
    int i = 0;
    while (s[i]) i++;
    while (i > 0) putchar(s[--i]);
    return 0;
}

65. Copy one string to another using while loop.
#include <stdio.h>
int main() {
    char a[] = "Hello", b[20];
    int i = 0;
    while ((b[i] = a[i])) i++;
    printf("%s", b);
    return 0;
}

66. Compare two strings without strcmp().
#include <stdio.h>
int main() {
    char a[] = "abc", b[] = "abd";
    int i = 0;
    while (a[i] && a[i] == b[i]) i++;
    printf(a[i] == b[i] ? "Equal" : "Not Equal");
    return 0;
}

67. Find largest element in array using while.
#include <stdio.h>
int main() {
    int a[] = {4, 9, 2, 7}, n = 4, i = 1, m = a[0];
    while (i < n) { if (a[i] > m) m = a[i]; i++; }
    printf("%d", m);
    return 0;
}

68. Find smallest element in array using while.
#include <stdio.h>
int main() {
    int a[] = {4, 9, 2, 7}, n = 4, i = 1, m = a[0];
    while (i < n) { if (a[i] < m) m = a[i]; i++; }
    printf("%d", m);
    return 0;
}

69. Find sum of array elements using while.
#include <stdio.h>
int main() {
    int a[] = {4, 9, 2, 7}, n = 4, i = 0, s = 0;
    while (i < n) s += a[i++];
    printf("%d", s);
    return 0;
}

70. Count positive and negative numbers in an array.
#include <stdio.h>
int main() {
    int a[] = {-2, 5, -1, 3}, n = 4, i = 0, p = 0, neg = 0;
    while (i < n) { if (a[i] > 0) p++; else if (a[i] < 0) neg++; i++; }
    printf("Pos=%d Neg=%d", p, neg);
    return 0;
}

71. Count even and odd numbers in an array.
#include <stdio.h>
int main() {
    int a[] = {1, 2, 3, 4, 5}, n = 5, i = 0, e = 0, o = 0;
    while (i < n) { if (a[i++] % 2 == 0) e++; else o++; }
    printf("Even=%d Odd=%d", e, o);
    return 0;
}

72. Find frequency of each element in array.
#include <stdio.h>
int main() {
    int a[] = {1, 2, 2, 3, 1}, v[5] = {0}, n = 5, i = 0;
    while (i < n) {
        if (!v[i]) {
            int j = i, c = 0;
            while (j < n) { if (a[j] == a[i]) { c++; v[j] = 1; } j++; }
            printf("%d:%d ", a[i], c);
        }
        i++;
    }
    return 0;
}

73. Print prime numbers from 1 to 100.
#include <stdio.h>
int main() {
    int n = 2;
    while (n <= 100) {
        int i = 2, p = 1;
        while (i * i <= n) { if (n % i == 0) { p = 0; break; } i++; }
        if (p) printf("%d ", n);
        n++;
    }
    return 0;
}

74. Check whether number is prime using while.
#include <stdio.h>
int main() {
    int n = 29, i = 2, p = (n > 1);
    while (i * i <= n) { if (n % i == 0) { p = 0; break; } i++; }
    printf(p ? "Prime" : "Not Prime");
    return 0;
}

75. Find LCM of two numbers using while.
#include <stdio.h>
int main() {
    int a = 12, b = 18, m = (a > b) ? a : b;
    while (m % a != 0 || m % b != 0) m++;
    printf("%d", m);
    return 0;
}

76. Find GCD of two numbers using while.
#include <stdio.h>
int main() {
    int a = 12, b = 18, t;
    while (b) { t = b; b = a % b; a = t; }
    printf("%d", a);
    return 0;
}

77. Convert decimal to binary using while.
#include <stdio.h>
int main() {
    int n = 10, b = 0, p = 1;
    while (n) { b += (n % 2) * p; p *= 10; n /= 2; }
    printf("%d", b);
    return 0;
}

78. Convert binary to decimal using while.
#include <stdio.h>
int main() {
    int n = 1010, d = 0, p = 1;
    while (n) { d += (n % 10) * p; p *= 2; n /= 10; }
    printf("%d", d);
    return 0;
}

79. Convert decimal to octal using while.
#include <stdio.h>
int main() {
    int n = 100, o = 0, p = 1;
    while (n) { o += (n % 8) * p; p *= 10; n /= 8; }
    printf("%d", o);
    return 0;
}

80. Convert decimal to hexadecimal using while.
#include <stdio.h>
int main() {
    int n = 254, i = 0, r; char h[20];
    while (n) { r = n % 16; h[i++] = (r < 10) ? r + '0' : r - 10 + 'A'; n /= 16; }
    while (i > 0) putchar(h[--i]);
    return 0;
}


=== Do... While Loop (40 Questions) ===

81. Print numbers 1 to 10 using do while.
#include <stdio.h>
int main() {
    int i = 1;
    do printf("%d ", i++); while (i <= 10);
    return 0;
}

82. Print numbers in reverse 10 to 1 using do while.
#include <stdio.h>
int main() {
    int i = 10;
    do printf("%d ", i--); while (i >= 1);
    return 0;
}

83. Print even numbers up to 50 using do while.
#include <stdio.h>
int main() {
    int i = 2;
    do { printf("%d ", i); i += 2; } while (i <= 50);
    return 0;
}

84. Print odd numbers up to 50 using do while.
#include <stdio.h>
int main() {
    int i = 1;
    do { printf("%d ", i); i += 2; } while (i <= 50);
    return 0;
}

85. Print multiplication table of 7 using do while.
#include <stdio.h>
int main() {
    int i = 1;
    do { printf("7 x %d = %d\n", i, 7 * i); i++; } while (i <= 10);
    return 0;
}

86. Find factorial using do while.
#include <stdio.h>
int main() {
    int n = 5, f = 1;
    do f *= n--; while (n > 1);
    printf("%d", f);
    return 0;
}

87. Print Fibonacci series using do while.
#include <stdio.h>
int main() {
    int n = 10, a = 0, b = 1, c, i = 1;
    do { printf("%d ", a); c = a + b; a = b; b = c; } while (++i <= n);
    return 0;
}

88. Reverse a number using do while.
#include <stdio.h>
int main() {
    int n = 1234, r = 0;
    do { r = r * 10 + n % 10; n /= 10; } while (n);
    printf("%d", r);
    return 0;
}

89. Find sum of digits using do while.
#include <stdio.h>
int main() {
    int n = 1234, s = 0;
    do { s += n % 10; n /= 10; } while (n);
    printf("%d", s);
    return 0;
}

90. Count digits of a number using do while.
#include <stdio.h>
int main() {
    int n = 1234, c = 0;
    do { c++; n /= 10; } while (n);
    printf("%d", c);
    return 0;
}

91. Check palindrome number using do while.
#include <stdio.h>
int main() {
    int n = 121, t = n, r = 0;
    do { r = r * 10 + t % 10; t /= 10; } while (t);
    printf(n == r ? "Palindrome" : "Not Palindrome");
    return 0;
}

92. Check Armstrong number using do while.
#include <stdio.h>
int main() {
    int n = 153, t = n, s = 0, d;
    do { d = t % 10; s += d * d * d; t /= 10; } while (t);
    printf(n == s ? "Armstrong" : "Not Armstrong");
    return 0;
}

93. Print all Armstrong numbers from 1 to 500 using do while.
#include <stdio.h>
int main() {
    int n = 1;
    do {
        int t = n, s = 0, d;
        do { d = t % 10; s += d * d * d; t /= 10; } while (t);
        if (s == n) printf("%d ", n);
        n++;
    } while (n <= 500);
    return 0;
}

94. Print ASCII values using do while.
#include <stdio.h>
int main() {
    int i = 65;
    do { printf("%d=%c ", i, i); i++; } while (i <= 122);
    return 0;
}

95. Print characters from A to Z using do while.
#include <stdio.h>
int main() {
    char c = 'A';
    do printf("%c ", c++); while (c <= 'Z');
    return 0;
}

96. Print characters from a to z using do while.
#include <stdio.h>
int main() {
    char c = 'a';
    do printf("%c ", c++); while (c <= 'z');
    return 0;
}

97. Count vowels in string using do while.
#include <stdio.h>
int main() {
    char s[] = "Hello", c;
    int i = 0, v = 0;
    do {
        c = s[i++];
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U') v++;
    } while (s[i]);
    printf("%d", v);
    return 0;
}

98. Count consonants in string using do while.
#include <stdio.h>
int main() {
    char s[] = "Hello", c;
    int i = 0, k = 0;
    do {
        c = s[i++];
        if (((c>='a'&&c<='z')||(c>='A'&&c<='Z')) &&
            !(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U')) k++;
    } while (s[i]);
    printf("%d", k);
    return 0;
}

99. Reverse a string using do while.
#include <stdio.h>
int main() {
    char s[] = "Hello";
    int i = 0;
    do i++; while (s[i]);
    do putchar(s[--i]); while (i > 0);
    return 0;
}

100. Copy one string into another using do while.
#include <stdio.h>
int main() {
    char a[] = "Hello", b[20];
    int i = 0;
    do b[i] = a[i]; while (a[i++]);
    printf("%s", b);
    return 0;
}

101. Compare two strings using do while.
#include <stdio.h>
int main() {
    char a[] = "abc", b[] = "abd";
    int i = 0, eq = 1;
    do { if (a[i] != b[i]) { eq = 0; break; } } while (a[i++]);
    printf(eq ? "Equal" : "Not Equal");
    return 0;
}

102. Find max element in array using do while.
#include <stdio.h>
int main() {
    int a[] = {4, 9, 2, 7}, n = 4, i = 1, m = a[0];
    do { if (a[i] > m) m = a[i]; i++; } while (i < n);
    printf("%d", m);
    return 0;
}

103. Find min element in array using do while.
#include <stdio.h>
int main() {
    int a[] = {4, 9, 2, 7}, n = 4, i = 1, m = a[0];
    do { if (a[i] < m) m = a[i]; i++; } while (i < n);
    printf("%d", m);
    return 0;
}

104. Calculate sum of array elements using do while.
#include <stdio.h>
int main() {
    int a[] = {4, 9, 2, 7}, n = 4, i = 0, s = 0;
    do s += a[i++]; while (i < n);
    printf("%d", s);
    return 0;
}

105. Count even and odd elements in array using do while.
#include <stdio.h>
int main() {
    int a[] = {1, 2, 3, 4, 5}, n = 5, i = 0, e = 0, o = 0;
    do { if (a[i++] % 2 == 0) e++; else o++; } while (i < n);
    printf("Even=%d Odd=%d", e, o);
    return 0;
}

106. Count positive and negative numbers in array.
#include <stdio.h>
int main() {
    int a[] = {-2, 5, -1, 3}, n = 4, i = 0, p = 0, neg = 0;
    do { if (a[i] > 0) p++; else if (a[i] < 0) neg++; i++; } while (i < n);
    printf("Pos=%d Neg=%d", p, neg);
    return 0;
}

107. Sort array elements in ascending order using do while.
#include <stdio.h>
int main() {
    int a[] = {4, 1, 3, 2}, n = 4, i = 0, j, t;
    do {
        j = 0;
        do { if (a[j] > a[j+1]) { t = a[j]; a[j] = a[j+1]; a[j+1] = t; } j++; } while (j < n - 1 - i);
        i++;
    } while (i < n - 1);
    i = 0; do printf("%d ", a[i++]); while (i < n);
    return 0;
}

108. Sort array elements in descending order using do while.
#include <stdio.h>
int main() {
    int a[] = {4, 1, 3, 2}, n = 4, i = 0, j, t;
    do {
        j = 0;
        do { if (a[j] < a[j+1]) { t = a[j]; a[j] = a[j+1]; a[j+1] = t; } j++; } while (j < n - 1 - i);
        i++;
    } while (i < n - 1);
    i = 0; do printf("%d ", a[i++]); while (i < n);
    return 0;
}

109. Find frequency of given element in array using do while.
#include <stdio.h>
int main() {
    int a[] = {1, 2, 2, 3, 2}, n = 5, k = 2, i = 0, c = 0;
    do { if (a[i++] == k) c++; } while (i < n);
    printf("%d", c);
    return 0;
}

110. Print prime numbers in range 1-100 using do while.
#include <stdio.h>
int main() {
    int n = 2;
    do {
        int i = 2, p = 1;
        do { if (n > 2 && n % i == 0) { p = 0; break; } i++; } while (i * i <= n);
        if (p) printf("%d ", n);
        n++;
    } while (n <= 100);
    return 0;
}

111. Check whether a number is prime using do while.
#include <stdio.h>
int main() {
    int n = 29, i = 2, p = (n > 1);
    do { if (n > 2 && n % i == 0) { p = 0; break; } i++; } while (i * i <= n);
    printf(p ? "Prime" : "Not Prime");
    return 0;
}

112. Find GCD using do while.
#include <stdio.h>
int main() {
    int a = 12, b = 18, t;
    do { t = b; b = a % b; a = t; } while (b);
    printf("%d", a);
    return 0;
}

113. Find LCM using do while.
#include <stdio.h>
int main() {
    int a = 12, b = 18, m = (a > b) ? a : b;
    do { if (m % a == 0 && m % b == 0) break; m++; } while (1);
    printf("%d", m);
    return 0;
}

114. Convert decimal to binary using do while.
#include <stdio.h>
int main() {
    int n = 10, b = 0, p = 1;
    do { b += (n % 2) * p; p *= 10; n /= 2; } while (n);
    printf("%d", b);
    return 0;
}

115. Convert binary to decimal using do while.
#include <stdio.h>
int main() {
    int n = 1010, d = 0, p = 1;
    do { d += (n % 10) * p; p *= 2; n /= 10; } while (n);
    printf("%d", d);
    return 0;
}

116. Convert decimal to octal using do while.
#include <stdio.h>
int main() {
    int n = 100, o = 0, p = 1;
    do { o += (n % 8) * p; p *= 10; n /= 8; } while (n);
    printf("%d", o);
    return 0;
}

117. Convert decimal to hexadecimal using do while.
#include <stdio.h>
int main() {
    int n = 254, i = 0, r; char h[20];
    do { r = n % 16; h[i++] = (r < 10) ? r + '0' : r - 10 + 'A'; n /= 16; } while (n);
    do putchar(h[--i]); while (i > 0);
    return 0;
}

118. Print factorial of all numbers from 1 to n.
#include <stdio.h>
int main() {
    int n, i = 1; long long f = 1;
    scanf("%d", &n);
    do { f *= i; printf("%d! = %lld\n", i, f); i++; } while (i <= n);
    return 0;
}

119. Sum of squares of first n natural numbers.
#include <stdio.h>
int main() {
    int n, i = 1, s = 0;
    scanf("%d", &n);
    do { s += i * i; i++; } while (i <= n);
    printf("%d", s);
    return 0;
}

120. Sum of cubes of first n natural numbers.
#include <stdio.h>
int main() {
    int n, i = 1, s = 0;
    scanf("%d", &n);
    do { s += i * i * i; i++; } while (i <= n);
    printf("%d", s);
    return 0;
}


=== Nested Loops (30 Questions) ===

121. Print a 5x5 star square.
#include <stdio.h>
int main() {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) printf("* ");
        printf("\n");
    }
    return 0;
}

122. Print a right-angled triangle of stars.
#include <stdio.h>
int main() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    return 0;
}

123. Print an inverted right-angled triangle of stars.
#include <stdio.h>
int main() {
    for (int i = 5; i >= 1; i--) {
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    return 0;
}

124. Print a pyramid of stars.
#include <stdio.h>
int main() {
    int n = 5;
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    return 0;
}

125. Print an inverted pyramid of stars.
#include <stdio.h>
int main() {
    int n = 5;
    for (int i = n; i >= 1; i--) {
        for (int s = 1; s <= n - i; s++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    return 0;
}

126. Print a diamond pattern of stars.
#include <stdio.h>
int main() {
    int n = 5;
    for (int i = 1; i <= 2 * n - 1; i++) {
        int r = (i <= n) ? i : 2 * n - i;
        for (int s = 1; s <= n - r; s++) printf(" ");
        for (int j = 1; j <= 2 * r - 1; j++) printf("*");
        printf("\n");
    }
    return 0;
}

127. Print multiplication tables from 1 to 10.
#include <stdio.h>
int main() {
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10; j++) printf("%d x %d = %d\n", i, j, i * j);
        printf("\n");
    }
    return 0;
}

128. Print Floyd's triangle (1,2,3...).
#include <stdio.h>
int main() {
    int k = 1;
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", k++);
        printf("\n");
    }
    return 0;
}

129. Print Pascal's triangle.
#include <stdio.h>
int main() {
    int n = 5;
    for (int i = 0; i < n; i++) {
        int v = 1;
        for (int s = 0; s < n - i; s++) printf(" ");
        for (int j = 0; j <= i; j++) {
            printf("%d ", v);
            v = v * (i - j) / (j + 1);
        }
        printf("\n");
    }
    return 0;
}

130. Print hollow square star pattern.
#include <stdio.h>
int main() {
    int n = 5;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++)
            printf((i == 1 || i == n || j == 1 || j == n) ? "* " : "  ");
        printf("\n");
    }
    return 0;
}

131. Print hollow triangle star pattern.
#include <stdio.h>
int main() {
    int n = 5;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++)
            printf((j == 1 || j == i || i == n) ? "* " : "  ");
        printf("\n");
    }
    return 0;
}

132. Print number triangle (1,22,333...).
#include <stdio.h>
int main() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) printf("%d", i);
        printf("\n");
    }
    return 0;
}

133. Print number pyramid.
#include <stdio.h>
int main() {
    int n = 5;
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) printf(" ");
        for (int j = 1; j <= i; j++) printf("%d ", j);
        printf("\n");
    }
    return 0;
}

134. Print inverted number pyramid.
#include <stdio.h>
int main() {
    int n = 5;
    for (int i = n; i >= 1; i--) {
        for (int s = 1; s <= n - i; s++) printf(" ");
        for (int j = 1; j <= i; j++) printf("%d ", j);
        printf("\n");
    }
    return 0;
}

135. Print character pattern (A, BB, CCC...).
#include <stdio.h>
int main() {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j <= i; j++) printf("%c", 'A' + i);
        printf("\n");
    }
    return 0;
}

136. Print hollow diamond pattern.
#include <stdio.h>
int main() {
    int n = 5;
    for (int i = 1; i <= 2 * n - 1; i++) {
        int r = (i <= n) ? i : 2 * n - i;
        for (int s = 1; s <= n - r; s++) printf(" ");
        for (int j = 1; j <= 2 * r - 1; j++)
            printf((j == 1 || j == 2 * r - 1) ? "*" : " ");
        printf("\n");
    }
    return 0;
}

137. Print checkerboard pattern (like chessboard).
#include <stdio.h>
int main() {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) printf((i + j) % 2 == 0 ? "# " : "  ");
        printf("\n");
    }
    return 0;
}

138. Print multiplication tables side by side (1-5).
#include <stdio.h>
int main() {
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 5; j++) printf("%d x %2d = %2d\t", j, i, j * i);
        printf("\n");
    }
    return 0;
}

139. Print matrix 3x3 in row-column format.
#include <stdio.h>
int main() {
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%d ", a[i][j]);
        printf("\n");
    }
    return 0;
}

140. Transpose of a matrix using nested loop.
#include <stdio.h>
int main() {
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%d ", a[j][i]);
        printf("\n");
    }
    return 0;
}

141. Multiply two matrices.
#include <stdio.h>
int main() {
    int a[2][2]={{1,2},{3,4}}, b[2][2]={{5,6},{7,8}}, c[2][2]={0};
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) c[i][j] += a[i][k] * b[k][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}

142. Add two matrices.
#include <stdio.h>
int main() {
    int a[2][2]={{1,2},{3,4}}, b[2][2]={{5,6},{7,8}};
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }
    return 0;
}

143. Subtract two matrices.
#include <stdio.h>
int main() {
    int a[2][2]={{5,6},{7,8}}, b[2][2]={{1,2},{3,4}};
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) printf("%d ", a[i][j] - b[i][j]);
        printf("\n");
    }
    return 0;
}

144. Find upper triangular matrix.
#include <stdio.h>
int main() {
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%d ", i <= j ? a[i][j] : 0);
        printf("\n");
    }
    return 0;
}

145. Find lower triangular matrix.
#include <stdio.h>
int main() {
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%d ", i >= j ? a[i][j] : 0);
        printf("\n");
    }
    return 0;
}

146. Print identity matrix of size n.
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) printf("%d ", i == j ? 1 : 0);
        printf("\n");
    }
    return 0;
}

147. Print diagonal elements of matrix.
#include <stdio.h>
int main() {
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (i == j) printf("%d ", a[i][j]);
    return 0;
}

148. Print sum of diagonal elements of matrix.
#include <stdio.h>
int main() {
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}}, s = 0;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (i == j) s += a[i][j];
    printf("%d", s);
    return 0;
}

149. Print spiral pattern of matrix.
#include <stdio.h>
int main() {
    int a[3][3]={{1,2,3},{4,5,6},{7,8,9}}, t=0, b=2, l=0, r=2;
    while (t <= b && l <= r) {
        for (int i = l; i <= r; i++) printf("%d ", a[t][i]); t++;
        for (int i = t; i <= b; i++) printf("%d ", a[i][r]); r--;
        if (t <= b) { for (int i = r; i >= l; i--) printf("%d ", a[b][i]); b--; }
        if (l <= r) { for (int i = b; i >= t; i--) printf("%d ", a[i][l]); l++; }
    }
    return 0;
}

150. Generate Pascal triangle using nested loops.
#include <stdio.h>
int main() {
    int n = 5, p[5][5];
    for (int i = 0; i < n; i++) {
        for (int s = 0; s < n - i; s++) printf(" ");
        for (int j = 0; j <= i; j++) {
            p[i][j] = (j == 0 || j == i) ? 1 : p[i-1][j-1] + p[i-1][j];
            printf("%d ", p[i][j]);
        }
        printf("\n");
    }
    return 0;
}
