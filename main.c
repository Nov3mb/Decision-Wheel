#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main(void) {
	srand(time(NULL));

	char secenekler[20][50];
	int adet = 0;
	int islem = 1;

	printf("Please enter the options (After you done, please press enter singly):\n");

	while (adet < 20) {

		fgets(secenekler[adet], sizeof(secenekler[adet]), stdin);

		if (secenekler[adet][0] == '\n') {

			break;
		}

		secenekler[adet][strcspn(secenekler[adet], "\n")] = '\0';
		adet++;
	}

	if (adet == 0) {

		printf("No option provided. Please restart the program.");
		getchar();
		return 0;

	}

	while (adet > 0 && (islem == 1 || islem == 2)) {
		int secilen = rand() % adet;
		system("cls");

		printf("\n==============================\n");
		printf("WINNER: %s\n", secenekler[secilen]);
		printf("==============================\n");

		printf("Please select the next action:\n");
		printf("1 - Respin the same wheel.\n");
		printf("2 - Remove the winner and respin the wheel.\n");
		printf("0 - Close the program.\n");
		printf("Your choice?:\n>");
		scanf("%d", &islem);

		if (islem == 2) {

			for (int i = secilen; i < adet - 1; i++) {
				strcpy(secenekler[i], secenekler[i + 1]);
			}
			adet--;

			if (adet == 0) {

				printf("\nAll options are selected.\n");
			}
		}


	}
	printf("Program finished.\n");
	printf("Press Enter to exit.");
	getchar();
	getchar();
	return 0;
}
