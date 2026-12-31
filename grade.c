		#include <stdio.h>
		#include <stdlib.h>
		int main(void){
			int n;
			int sum = 0;
			int max = -1;
			int countA = 0, countB = 0, countC = 0, countD = 0, countF = 0;
			int i;
			
			printf("請輸入學生人數: ");
			if(scanf("%d", &n) != 1 || n <= 0){
				printf("人數輸入無效。\n");
				return 1;
			}
			
			for(i = 1; i <= n; i++){
				int score;
				char grade;
				int is_first = 1;
				
				do{
					if(is_first){
					printf("請輸入第%d位學生的分數: ",i);	
					is_first = 0;
					} else {
						printf("分數必須介於 0 到 100，請重新輸入: ");
					}
					scanf("%d", &score);	 
				} while(score < 0 || score > 100);
				
				if(score >= 90 && score <= 100){
					grade = 'A';
					countA++;
				} else if(score >= 80){
					grade = 'B';
					countB++;
				} else if(score >= 70){
					grade = 'C';
					countC++;
				} else if(score >= 60){
					grade = 'D';
					countD++;
				} else{
					grade = 'F';
					countF++;
				}
				
				printf("第%d位學生的等第是 %c\n", i, grade);
			
				sum += score;
				if(score > max){
					max = score;
				}
			}
			
			printf("-------------------\n");
			
			if(n > 0){
				
				double avg = (double)sum / n;
				printf("平均分數:%.2f\n", avg);
				printf("最高分:%d\n", max);
			} else {
				printf("平均分數: 無資料");
				printf("最高分: 無資料");
			}
			
			printf("A:%d 人 ", countA);
    		printf("B:%d 人 ", countB);
    		printf("C:%d 人 ", countC);
    		printf("D:%d 人 ", countD);
    		printf("F:%d 人 ", countF);
			
			system("pause");
			return 0;
		
		} 
