# Frama-C Homework: Addition Function Verification

## Authors
- Alejandro Soto
- Sebastián Urrego

## Environment and Tools
- **Operating System:** Windows 11, Ubuntu 24.04.3 LTS (Noble)
- **C Compiler:** gcc (Ubuntu 13.3.0-6ubuntu2~24.04) 13.3.0
- **Frama-C Version:** 31.0 (Gallium)

## Function Contract Explanation

In the ACSL specification below:

```
/*@
  requires (long long)x + (long long)y >= (long long)INT_MIN
        && (long long)x + (long long)y <= (long long)INT_MAX;
  ensures \result == x + y;
  assigns \nothing;
*/
```
Precondition (`requires`):  
  Specifies what must be true *before* the function is executed.  
  In this case, it ensures that the sum of `x` and `y` stays within the valid range of the `int` type, preventing overflow or underflow.

Postcondition (`ensures`):  
  Specifies what must be true *after* the function finishes.  
  It guarantees that the return value (`\result`) is equal to the sum of the two parameters `x + y`.

Assigns clause (`assigns \nothing`):  
  Indicates that the function does not modify any external variables or memory — it only computes and returns a result.


## Description
This homework consists of verifying the correctness of a simple addition function using Frama-Cband the WP (Weakest Precondition) plugin.  
The function analyzed is:

```
int add(int x, int y) {
  return x + y;
}
```

## References

During the completion of this homework, the following resources were consulted:

- [Frama-C official documentation](https://frama-c.com)
- Allan Blanchard (2nd Nov. 2024). *Introduction to C program proof with Frama-C and its WP plugin.*  
Recent version from the GitHub repository.  
URL: [https://github.com/AllanBlanchard/tutoriel_wp](https://github.com/AllanBlanchard/tutoriel_wp)
- General references about ACSL (ANSI/ISO C Specification Language)
- [Wikipedia: Frama-C](https://en.wikipedia.org/wiki/Frama-C)
- AI assistance (ChatGPT & Copilot) for formatting and clarification on documentation style
