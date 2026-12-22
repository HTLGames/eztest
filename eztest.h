#ifndef _LIBEZTEST_H
#define _LIBEZTEST_H

#include <stdio.h>
#include <stdlib.h>

#define _ASRT_STRINGFY(s) #s
#define _ASRT_VALTOSTRING(s) _ASRT_STRINGFY(s)
#define TEST_FAIL 0
#define TEST_SUCCESS 1
#define TEST_RETURN {printf("Success\n"); return TEST_SUCCESS;}

typedef int(*test_battery_t[])();

/**
 * Runs a battery of tests
 * @param Name of the test battery
 * @param tests Test battery with functions that return int
 * @param test_count Amount of tests in the battery
 * @return Number of tests that result in success
 * */
int run_tests(const char* id, test_battery_t *tests, int test_count);

#define FMT(x) _Generic((x),        \
    int:          "%d",             \
    unsigned int: "%u",             \
    long:         "%ld",            \
    size_t:       "%zu",            \
    double:       "%f",             \
    char:         "%c",             \
    const char *: "%s")

#define assert_failure(id, expected, result) do {          \
    printf("Assertion failure for [%s]: Expected [", id);   \
    printf(FMT(expected), (expected));                     \
    printf("] but got [");                                 \
    printf(FMT(result), (result));                         \
    printf("]\n");                                         \
    return TEST_FAIL;\
} while (0)

/**
 * Checks if an expression is true, if the assertion fails it prints a message with info.
 * @param exp Expression to check if true
 * @return forces to return 0 if assertion fails, execution continues otherwise
 * */
#define assert_true(exp) do {    \
    if (!(exp)) { \
        printf("Assertion failure for [%s]: Expected [true] but got [false]\n", #exp);\
        return TEST_FAIL;\
    }\
} while(0)

/**
 * Compares two values, if the assertion fails it prints a message with info.
 * @param val Value to check
 * @param expected Expected value for assertion to succeed
 * @return forces to return 0 if assertion fails, execution continues otherwise
 * */
#define assert_eq(val, expected) do{ \
    if ((val) != (expected)) assert_failure(#val, expected, val);   \
}   while(0)



#endif
