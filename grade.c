		#include <stdio.h>
		#include <stdlib.h>
		int main(void){
			
			int score;
			char grade;
			
			do{
				printf("請輸入分數: ");	
				scanf("%d", &score);
				if(score < 0 || score > 100){
					printf("分數必須介於 0 到 100，");
				} 
			} while(score < 0 || score > 100);
			
			printf("你輸入的分數是 %d\n", score);
			
			if(score >= 90 && score <= 100){
				grade = 'A';
			} else if(score >= 80){
				grade = 'B';
			} else if(score >= 70){
				grade = 'C';
			} else if(score >= 60){
				grade = 'D';
			} else{
				grade = 'F';
			}
			
			printf("你的等第是 %c\n", grade);
		
			system("pause");
			return 0;
		
		} 
