#include <stdio.h>

void input(float arr[3][3],char[1][1]) {
	for (int i = 0; i < 4; i++) {
		printf("***OT ang Tax Calculator*** %d:\n", i + 1);
		printf("Enter number of OT days(1-10): ");
		scanf("%f", &arr[i][0]);
		printf("Enter Ot hours for Day 1: ");
        scanf("%f", &arr[i][1]);
        printf("...(input continues)... ");
		scanf("%f", &arr[i][2]);
		printf("Enter OT hours for Day 3: ");
		scanf("%f", &arr[i][3]);
        printf("Enter Income Level(L,M,H): ");
		scanf("%c", &arr[i][4]);
	}
    return 0;
}
