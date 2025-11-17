#include <stdio.h>
#include <locale.h>
#define COL 9

void main() {
	int row, col,row1,ug;
	printf("\n");
	setlocale(LC_ALL, "RUS");
	printf("¬ведите сторону S:\n");
	scanf("%d", &row1);
	printf("¬ведите угол a (90,45):\n");
	scanf("%d", &ug);
	if (ug == 90) {
		for (row = 1; row <= row1; ++row) {
			for (col = 1; col <= row; col++)
				printf("%5d", col * row);
			printf("\n");
		}
	}
	else {
		for (row = 1; row <= row1; row++) {
			for (int space = 1; space <= row1 - row; space++) {
				printf("     ");
			}
			for (col = 1; col <= row; ++col)
				printf("%5d", col * row);
			printf("\n");
		}
	}
	system("pause");
}