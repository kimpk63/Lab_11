#include <stdio.h>
#include <stdlib.h>
#define N 10
#define EXAM 3

typedef struct {
	char name[50];
	int score[EXAM];
} Student;

int main(){
	FILE *fp;
	Student std[N];
	int i,j;
	
	fp = fopen("C:/Users/student/Documents/File/project/lab11/no2/std10.dat","wb");
	if (fp == NULL){
		printf("Cannot Open File !!\n");
		return 1;
	}
	
	for (i = 0; i < N; i++){
		printf("\nStudent %d\n", i+1);
		printf("Name : ");
		scanf("%s", std[i].name);
		
		for (j = 0; j < EXAM ; j++){
			printf("Score Exam %d:",j+1);
			scanf("%d",&std[i].score[j]);
		}
	}
	
	fwrite(std, sizeof(Student), N, fp);
	fclose(fp);
	
	fp = fopen("C:/Users/student/Documents/File/project/lab11/no2/std10.dat","rb");
	if (fp == NULL) {
		printf("Cannot Open File For Read!!\n");
		return 1;
	}
	
	fread(std, sizeof(Student), N, fp);
	fclose(fp);
	
	printf("\n==RESULT==\n");
	
	for(i=0; i < N ; i++){
		int sum = 0;
		int foundLow = 0;
		
		for(j = 0;j < EXAM ; j++){
			sum += std[i].score[j];
			if (std[i].score[j] < 10){
				foundLow = 1;
			}
		}
		
		float avg = (float)sum / EXAM;
		
		printf("\nName : %s\n",std[i].name);
		printf("\nTotal : %d\n",sum);
		printf("Average : %.2f\n",avg);
		
		if (foundLow) {
			printf("Has Score Less Than 10\n");
		} else {
			printf("All Score >= 10\n");
		}
		
	}
	return 0;
}



