#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
	char key[256];
	int ch;
	int i = 0;
	

	FILE *input = fopen("input.txt", "r");
	if (input == NULL){
	printf("error: could not open input file\n");
	return 1;\
}

 	FILE  *output = fopen("output.txt", "w");
	if (output == NULL){
	printf("error: could not open output file\n");
	return 1;
}

	printf("enter password: ");
	scanf("%255s", key);

	while ((ch = fgetc(input)) != EOF) {
	fputc(ch ^ key[i % strlen(key)], output);
	i++;
}

	fclose(input);
	fclose(output);

	printf("done! file encrypt good\n");
	return 0;
} 
