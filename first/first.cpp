#include <stdio.h>

int main()
{
	int a[5] = { 95, 75, 85, 100, 50 };
	int i, j, tmp;
	for (i = 0; i < 4; i++) {
		for (j = i + 1; j < 5; j++) {	// 선택 정렬 (오름차순)
			if (a[i] > a[j]) {			// ex) i = 0, j = 1 일때 a[i] > a[j] 각 값의 크기 비교
				tmp = a[i];				// a[0] > a[1]가 참이기 때문에 a[0]의 값 95와 a[1]의 값 75의 위치 변경
				a[i] = a[j];			// 조건 성립시 위치변경 을 a[4]까지 반복
				a[j] = tmp;
			}
		}								// 반복 종료 후 i값을 증가시킨 후 반복
	}
	for (i = 0; i < 5; i++) {
		printf("%d ", a[i]);			// 정렬 종료 후 배열 출력	
	}									// 출력 값 : 50 75 85 95 100 
	return 0;
}

// 이하 8장 형성평가
//int main() {
//    int n, odd = 1;
//
//    scanf("%d", &n);
//
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < n; j++, odd += 2) {
//            if (odd > 10) odd = 1;
//            printf("%d ", odd);
//        }
//        printf("\n");
//    }
//
//    return 0;
//}

//int main() {
//    int n;
//
//    scanf("%d", &n);
//
//    for (int i = 1; i <= n; i++) {
//        for (int j = 0; j < i; j++) {
//            printf("# ", j);
//        }
//        printf("\n");
//    }
//    for (int i = n - 1; i > 0; i--) {
//        for (int j = n - i; j > 0; j--) {
//            printf("  ");
//        }
//        for (int j = 0; j < i; j++) {
//            printf("# ");
//        }
//        printf("\n");
//    }
//
//    return 0;
//}

//int main() {
//    int n, num = 1;
//
//    scanf("%d", &n);
//
//    for (int i = 0; i < n; i++) {
//        for (int j = n - i; j < n; j++) {
//            printf("  ");
//        }
//        for (int j = 0; j < n - i; j++) {
//            printf("%d ", num++);
//        }
//        printf("\n");
//    }
//
//
//    return 0;
//}

//int main() {
//    int n, num = 0;
//    char alpha = 'A';
//    scanf("%d", &n);
//
//    for (int i = 0; i < n; i++) {
//        for (int j = n - i; j > 0; j--)
//            printf("%c ", alpha++);
//        for (int j = i; j > 0; j--) {
//            printf("%d ", num++);
//        }
//        printf("\n");
//    }
//
//    return 0;
//}
		
//int main() {
//    int n;
//    scanf("%d", &n);
//
//    for (int i = 1; i <= n; i++) {
//        for (int j = (n - i) * 2; j > 0; j--) {
//            printf(" ");
//        }
//        for (int j = 1; j <= i; j++) {
//            printf("%d ", j);
//        }
//        printf("\n");
//    }
//    return 0;
//}

//int main() {
//    int num;
//
//    scanf("%d", &num);
//
//    for (int i = num; i > 0; i--) {
//        for (int j = i * 2 - 2; j > 0; j--) {
//            printf(" ");
//        }
//        for (int j = (num - i) * 2; j >= 0; j--) {
//            printf("*");
//        }
//        printf("\n");
//    }
//
//    return 0;
//}

//int main() {
//    int n;
//    scanf("%d", &n);
//
//    for (int i = n; i > 0; i--) {
//        for (int j = 0; j < n - i; j++) {
//            printf(" ");
//        }
//        for (int j = i * 2 - 1; j > 0; j--) {
//            printf("*");
//        }
//        printf("\n");
//    }
//
//    for (int i = 0; i < n; i++) {
//        if (i == 0) continue;
//        for (int j = 1; j < n - i; j++) {
//            printf(" ");
//        }
//        for (int j = i * 2 + 1; j > 0; j--) {
//            printf("*");
//        }
//        printf("\n");
//    }
//
//    return 0;
//}

//int main() {
//    int num;
//    scanf("%d", &num);
//
//    for (int i = 0; i < num; i++) {
//        for (int j = 0; j <= i; j++) {
//            printf("*");
//        }
//        printf("\n");
//    }
//    for (int i = 1; i <= num - 1; i++) {
//        for (int j = 0; j < num - i; j++) {
//            printf("*");
//        }
//        printf("\n");
//    }
//
//    return 0;
//}

//int main() {
//    int num;
//    scanf("%d", &num);
//
//    for (int i = 1; ; i++) {
//        if (num * i > 100) break;
//        printf("%d ", num * i);
//        if ((num * i) % 10 == 0) break;
//    }
//
//    return 0;
//}

//int main() {
//    int num, sum = 0, cnt = 0;
//
//    for (int i = 20; i > 0; i--) {
//        scanf("%d", &num);
//        if (num == 0) break;
//        sum += num;
//        cnt++;
//    }
//
//    printf("%d %d", sum, sum / cnt);
//
//    return 0;
//}

// 이하 7장 형성평가
//int main() {
//	int a, b;
//	scanf("%d %d", &a, &b);
//	if (a < b) {
//		for (int i = 1; i <= 9; i++) {
//			for (int j = a; j <= b; j++) {
//				printf("%d * %d = %2d   ", j, i, j * i);
//			}
//			printf("\n");
//		}
//	}
//	else {
//		for (int i = 1; i <= 9; i++) {
//			for (int j = a; j >= b; j--) {
//				printf("%d * %d = %2d   ", j, i, j * i);
//			}
//			printf("\n");
//		}
//	}
//	return 0;
//}

//int main() {
//	int n;
//	scanf("%d", &n);
//
//	for (int i = 1; i <= n; i++) {
//		for (int j = 1; j <= n; j++) {
//			printf("(%d, %d) ", i, j);
//		}
//		printf("\n");
//	}
//
//	return 0;
//}

//int main() {
//	int a, b;
//	scanf("%d %d", &a, &b);
//	for (int i = 1; i <= a; i++) {
//		for (int j = 1; j <= b; j++) {
//			printf("%d ", i * j);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//int main() {
//	int num;
//	scanf("%d", &num);
//	for (int i = 1; i <= 10; i++) {
//		printf("%d ", num * i);
//	}
//
//	return 0;
//}

//int main() {
//	int a, b, temp, sum = 0, cnt = 0;
//	scanf("%d %d", &a, &b);
//	// a가 무조건 큰 수로 오도록 설정
//	if (a < b) {
//		temp = a; 
//		a = b;
//		b = temp;
//	}
//	for (; b <= a; b++) {
//		if (b % 3 == 0 || b % 5 == 0) {
//			sum += b;
//			cnt++;
//		}
//	}
//	printf("sum : %d\navg : %.1lf", sum, (double)sum / cnt);
//	return 0;
//}

//int main() {
//	int num, odd = 0, even = 0;
//
//	for (int i = 0; i < 10; i++) {
//		scanf("%d", &num);
//		if (num % 2 == 0) even++;
//		else if(num % 2 != 0) odd++;
//	}
//
//	printf("even : %d\nodd : %d", even, odd);
//
//	return 0;
//}

//int main() {
//	int n, num, sum = 0;
//	scanf("%d", &n);
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &num);
//		sum += num;
//	}
//	printf("%.2lf", (double)sum / n);
//
//	return 0;
//}

//int main() {
//	int num, sum = 0;
//	scanf("%d", &num);
//
//	for (int i = 1; i <= num; i++) {
//		if (i % 5 == 0) sum += i;
//	}
//	printf("%d", sum);
//
//	return 0;
//}

//int main() {
//	int a, b;
//	scanf("%d %d", &a, &b);
//	if (a >= b) {
//		for (; b <= a; b++) {
//			printf("%d ", b);
//		}
//	}
//	else {
//		for (; a <= b; a++) {
//			printf("%d ", a);
//		}
//	}
//	return 0;
//}

//int main() {
//	int n;
//	scanf("%d", &n);
//	for (int i = 0; i < n; i++) {
//		printf("JUNGOL");
//	}
//	return 0;
//}

// 이하 7장 자가진단
//int main() {
//	for (int i = 2; i <= 9; i++) {
//		for (int j = 1; j <= 9; j++) {
//			printf("%d * %d = %2d   ", i, j, i * j);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//int main() {
//	for (int i = 1; i <= 5; i++) {
//		for (int j = 1; j <= 5; j++) {
//			printf("%d ", i + j);
//		}
//		printf("\n");
//	}
//
//	return 0;
//}

//int main() {
//	int n, score, sum = 0;
//	double avg;
//	scanf("%d", &n);
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &score);
//		sum += score;
//	}
//	avg = (double)sum / n;
//	printf("avg : %.1lf\n", avg);
//	if (avg >= 80.0) printf("pass");
//	else printf("fail");
//	return 0;
//}

//int main() {
//	int num, mul3 = 0, mul5 = 0;
//	for (int i = 0; i < 10; i++) {
//		scanf("%d", &num);
//		if (num % 3 == 0) mul3++;
//		if (num % 5 == 0) mul5++;
//	}
//	printf("Multiples of 3 : %d\nMultiples of 5 : %d", mul3, mul5);
//	return 0;
//}

//int main() {
//	int num, sum = 0;
//	scanf("%d", &num);
//	for (int i = num; i <= 100; i++) sum += i;
//	printf("%d", sum);
//	return 0;
//}

//int main() {
//	int num;
//	scanf("%d", &num);
//	for (int i = 2; i <= num; i += 2) {
//		printf("%d ", i);
//	}
//
//	return 0;
//}

//int main() {
//	for (int i = 10; i <= 20; i++) {
//		printf("%d ", i);
//	}
//	return 0;
//}

//int main() {
//	char alpha;
//	scanf(" %c", &alpha);
//	for (int i = 0; i < 20; i++) {
//		printf("%c", alpha);
//	}
//	return 0;
//}

// 이하 6장 형성평가
//int main() {
//	int n, sum = 0;
//	int a = 1;
//	scanf("%d", &n);
//	while (a <= n) {
//		sum += a;
//		a++;
//		
//	}
//	printf("%d", sum);
//	return 0;
//}
//int main() {
//	int base, height;
//	char chk;
//
//	do
//	{
//		printf("Base = ");
//		scanf("%d", &base);
//		printf("Height = ");
//		scanf("%d", &height);
//		printf("Triangle width = %.1lf\n", (double)base * height / 2);
//		printf("Continue? ");
//		scanf(" %c", &chk);
//	} while (chk == 'Y' || chk == 'y');
//
//	return 0;
//}

//int main() {
//	int n, cnt = 0;
//	while (1) {
//		scanf("%d", &n);
//		if (n == 0) break;
//		if (n % 3 == 0 || n % 5 == 0) cnt++;
//	}
//	printf("%d", cnt);
//	return 0;
//}

//int main() {
//	int n, sum = 0, cnt = 0;
//
//	while (1) {
//		scanf("%d", &n);
//		if (n < 0 || n > 100) break;
//		sum += n;
//		cnt++;
//	}
//	printf("sum : %d\navg : %.1lf", sum, (double)sum / cnt);
//
//	return 0;
//}

//int main() {
//	int num, odd = 0, even = 0;
//	while (1)
//	{
//		scanf("%d", &num);
//		if (num == 0) break;
//		if (num % 2 == 0) even++;
//		if (num % 2 != 0) odd++;
//	}
//	printf("odd : %d\neven : %d", odd, even);
//	return 0;
//}

//int main() {
//	int num, i = 1;
//	scanf("%d", &num);
//	while (i <= num) {
//		printf("%d ", i++);
//	}
//	return 0;
//}

// 이하 6장 자가진단
//int main() {
//	int n;
//
//	while (1)
//	{
//		printf("1. Korea\n");
//		printf("2. USA\n");
//		printf("3. Japan\n");
//		printf("4. China\n");
//		printf("number? ");
//		scanf("%d", &n);
//
//		switch (n)
//		{
//		case 1:
//			printf("Seoul\n");
//			break;
//		case 2:
//			printf("Washington\n");
//			break;
//		case 3:
//			printf("Tokyo\n");
//			break;
//		case 4:
//			printf("Beijing\n");
//			break;
//		default:
//			printf("none\n");
//			return 0;
//		}
//	}
//}

//int main() {
//	int n;
//
//	do
//	{
//		scanf("%d", &n);
//		if (n % 3 == 0)
//		{
//			printf("%d\n", n / 3);
//		}
//	} while (n != -1);
//		
//	return 0;
//}

//int main() {
//	int num, sum = 0, cnt = 0;
//
//	while (1) {
//		scanf("%d", &num);
//
//		sum += num;
//		cnt++;
//		
//		if (num >= 100) break;
//	}
//	printf("%d\n", sum);
//	printf("%.1lf", (double)sum / cnt);
//
//	return 0;
//}

//int main() {
//	int num;
//	while (1)
//	{
//		printf("number? ");
//		scanf("%d", &num);
//
//		if (num > 0) {
//			printf("positive integer\n");
//		}
//		else if (num < 0) {
//			printf("negative number\n");
//		}
//		else break;
//	}
//
//	return 0;
//}

//int main() {
//	int a = 1;
//
//	while (a <= 15) {
//		printf("%d", a++);
//	}
//
//	return 0;
//}

// 아래 5장 형성평가
//int main() {
//	int month; 
//
//	scanf("%d", &month);
//
//	switch (month)
//	{
//		case 4:
//		case 6:
//		case 9:
//		case 11:
//			printf("30");
//			break;
//		case 2:
//			printf("28");
//			break;
//		default:
//			printf("31");
//			break;
//	}
//
//	return 0;
//}

//int main() {
//	int num;
//
//	printf("Number? ");
//	scanf("%d", &num);
//
//	switch (num)
//	{
//		case 1:
//			printf("dog\n");
//			break;
//		case 2:
//			printf("cat\n");
//			break;
//		case 3:
//			printf("chick\n");
//			break;
//		default:
//			printf("I don't know\n");
//			break;
//	}
//
//	return 0;
//}

//int main() {
//	int year;
//	
//	scanf("%d", &year);
//
//	if (year % 400 == 0) printf("leap year");
//	else if (year % 4 == 0 && year % 100 != 0) printf("leap year");
//	else printf("common year");
//
//	return 0;
//}

//int main() {
//	int a;
//
//	scanf("%d", &a);
//
//	if (a == 0) printf("zero");
//	else if (a > 0) printf("plus");
//	else printf("minus");
//
//	return 0;
//}

//int main() {
//	int a, b;
//	scanf("%d %d", &a, &b);
//	if (a > b) {
//		printf("%d", a - b);
//	}
//	else {
//		printf("%d", b - a);
//	}
//	return 0;
//}

// 아래 5장 자가진단
//int main() {
//	int a, b, c, min;
//
//	scanf("%d %d %d", &a, &b, &c);
//
//	min = (a < b) ? a : b;
//	min = (min < c) ? min : c;
//
//	printf("%d", min);
//
//
//	return 0;
//}

//int main() {
//	double score;
//
//	scanf("%lf", &score);	// 3.455
//
//	switch ((int)score)	// 3
//	{
//		case 4:
//			printf("scholarship");
//			break;
//		case 3:
//			printf("next semester");
//			break;
//		case 2:
//			printf("seasonal semester");
//			break;
//		default:
//			printf("retake");
//			break;
//	}
//
//	return 0;
//}

//int main() {
//	char alpha;
//
//	scanf(" %c", &alpha);
//
//	switch (alpha)
//	{
//		case 'A' :
//			printf("Excellent\n");
//			break;
//		case 'B' :
//			printf("Good\n");
//			break;
//		case 'C' :
//			printf("Usually\n");
//			break;
//		case 'D' :
//			printf("Effort\n");
//			break;
//		case 'F' :
//			printf("Failure\n");
//			break;
//		default:
//			printf("error\n");
//			break;
//	}
//
//	return 0;
//}

//int main() {
//	int age;
//	char gender;
//
//	scanf("%c %d", &gender, &age);
//
//	if (age >= 18) {
//		if (gender == 'M') printf("MAN");
//		else printf("WOMAN");
//	}
//	else {
//		if (gender == 'M') printf("BOY");
//		else printf("GIRL");
//	}
//	return 0;
//}

//int main() {
//	double a, b;
//	scanf("%lf %lf", &a, &b);
//
//	if (a >= 4.0 && b >= 4.0) 
//	{
//		printf("A");
//	}
//	else if (a >= 3.0 && b >= 3.0) 
//	{
//		printf("B");
//	} 
//	else
//	{
//		printf("C");
//	}
//
//	return 0;
//}

//int main() {
//	double weight;
//	scanf("%lf", &weight);
//
//	if (weight <= 50.80) {
//		printf("Flyweight\n");
//	}
//	else if (weight <= 61.23) {
//		printf("Lightweight\n");
//	}
//	else if (weight <= 72.57) {
//		printf("Middleweight\n");
//	}
//	else if (weight <= 88.45) {
//		printf("Cruiserweight\n");
//	}
//	else {
//		printf("Heavyweight\n");
//	}
//
//	return 0;
//}

//int main() {
//	int age;
//	scanf("%d", &age);
//
//	if (age >= 20) {
//		printf("adult");
//	}
//	else {
//		printf("%d years later", 20 - age);
//	}
//
//	return 0;
//}

//int main() {
//	int weight, height, temp;
//
//	scanf("%d %d", &weight, &height);
//	temp = weight + 100 - height;
//	printf("%d", temp);
//	if (temp > 0) {
//		printf("Obesity");
//	}
//
//	return 0;
//}

//int main() {
//	int a;
//
//	scanf("%d", &a);
//
//	if (a < 0) 
//	{
//		printf("%d\nminus", a);
//	}
//	else 
//	{
//		printf("%d", a);
//	}
//
//	return 0;
//}

//int main() {
//	float a, b;
//	char c;
//
//	scanf("%f %f %c", &a, &b, &c);
//
//	printf("%.2f\n", a);
//	printf("%.2f\n", b);
//	printf("%c", c);
//
//	return 0;
//}

// 이하 3장 형성평가
//int main() {
//	int weight1, weight2, height1, height2;
//	int r1, r2;
//	
//	scanf("%d %d", &weight1, &height1);
//	scanf("%d %d", &weight2, &height2);
//
//	printf("%d", (weight1 > weight2) && (height1 > height2));
//
//	return 0;
//}

//int main() {
//	int a, b;
//	scanf("%d %d", &a, &b);
//
//	printf("%d %d\n", ++a, b--);
//	printf("%d %d", a, b);
//
//	return 0;
//}

//int main() {
//	int width, length, area;
//
//	scanf("%d %d", &width, &length);
//
//	width += 5;
//	length *= 2;
//	area = width * length;
//
//	printf("width = % d\nlength = % d\narea = % d", width, length, area);
//
//	return 0;
//}

//int main() {
//	int a, b;
//	scanf("%d %d", &a, &b);
//
//	printf("%d / %d = %d...%d", a, b, a / b, a % b);
//
//	return 0;
//}

//int main() {
//	int kor, math, eng, com, sum, avg;
//	scanf("%d %d %d %d", &kor, &math, &eng, &com);
//
//	sum = kor + math + eng + com;
//	avg = sum / 4;
//
//	printf("sum %d\navg %d", sum, avg);
//
//	return 0;
//}