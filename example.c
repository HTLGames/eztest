#include "eztest.h"

#include <stdio.h>

#define TEST_COUNT 2


int test_eq();
int test_true();

int main(){


    // First define the battery of tests
    // Always keep track of the amount of tests you have
    const int test_count = 2;
    test_battery_t tests = {
        test_eq,
        test_true
    };

    // You run the battery (which should print everything you need to know for you)
    int success_count = run_tests("sample tests", &tests, test_count);

    // You may later use the success count for something else
    if (success_count == 0){
        printf("Why must you fail me so often? :(\n");
    }

    // You could later run another test battery if you wanted to
    // but this is enough for today's exammple
    return 0;
}


int test_eq(){
    
    int val = 13;

    // assert_eq checks if two values are equal
    assert_eq(val, 15);

    // Use this macro instead of returning yourself
    TEST_RETURN;
}

int test_true(){

    int val = 8;

    // assert_true checks if a boolean expression is true
    assert_true(val > 10);

    // Use this macro instead of returning yourself
    TEST_RETURN;
}

