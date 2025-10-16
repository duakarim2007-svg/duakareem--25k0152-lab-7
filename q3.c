#include <stdio.h>

int main() {
    int marks[10], pass[10], fail[10];
    int pcount = 0, fcount = 0, count = 0;
    int sum = 0, psum = 0, fsum = 0;

    for (count = 0; count < 10; count++) {
        printf("Enter mark for student %d: ", count + 1);
        scanf("%d", &marks[count]);
        sum += marks[count];

        if (marks[count] >= 5) {
            pass[pcount] = marks[count];
            psum += pass[pcount];
            pcount++;
        } else {
            fail[fcount] = marks[count];
            fsum += fail[fcount];
            fcount++;
        }
    }

    printf("\nStudents marks:\n");
    for (count = 0; count < 10; count++) {
        printf("Student %d: %d\n", count + 1, marks[count]);
    }
    printf("Overall average: %.2f\n", sum / 10.0);

    if (pcount > 0) {
        printf("\nPass students marks:\n");
        for (count = 0; count < pcount; count++) {
            printf("%d ", pass[count]);
        }
        printf("\nPass students average: %.2f\n", psum / (float)pcount);
    } else {
        printf("\nNo students passed.\n");
    }

    if (fcount > 0) {
        printf("\nFail students marks:\n");
        for (count = 0; count < fcount; count++) {
            printf("%d ", fail[count]);
        }
        printf("\nFail students average: %.2f\n", fsum / (float)fcount);
    } else {
        printf("\nNo students failed.\n");
    }

    return 0;
}

