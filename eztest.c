#include "eztest.h"

int run_tests(const char* id, test_battery_t *tests, int test_count){
    printf("Running tests for <%s>\n- - - - - - - - - - - - - - - - - - - - - - - -\n", id);
    int success_count = 0;
    for (int i = 0; i < test_count; ++i) {
        success_count += (*tests)[i]();
    }
    printf("\nTESTING COMPLETE\nSuccess count: %d/%d\n\n", success_count, test_count);
    return success_count;

}


