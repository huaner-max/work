#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <Windows.h>
//struct book {
//	char name[50];
//	double price;
//	int id;
//};
//int main() {
//	struct book a = { "绿林童话",30,2};
//	printf("%s %.2f %d\n", a.name, a.price, a.id);
//	struct book* b = &a;
//	printf("%s %.2f %d\n", b->name, b->price, b->id);
//	return 0;
//}
//指针的用法


//用函数来生成最大值
//#include <stdio.h>
//int max(int x, int y) {
//	if (x > y) {
//		return x;
//	}
//	else {
//		return y;
//	}
//}
//int main() {
//	int a = 0;
//	int b = 0;
//	scanf_s("%d %d", &a, &b);
//	int m = max(a,b);
//	printf("最大的数是:%d", m);
//	return 0;
//}
//int jishu(int x) {
//	for (int x = 1; x <= 100; x++)
//	{
//		if (x % 2 == 1)
//		{
//			printf("%d ", x);
//		}
//	}
//	return x;
//}
//int main() {
//	int a = 0;
//	int* p = &a;
//	jishu(*p);
//	printf("是奇数\n");
//	return 0;
//}

//int main()
//{
//	int tmp = 0;
//	char password[20] = { 0 };
//	printf("请输入密码:>");
//	scanf("%s",password);
//	printf("请确认密码(Y/N):>");
//	while ((tmp == getchar()) != '\n')
//	{
//		;
//	}
//	int ch = getchar();
//	if(ch == 'Y' || ch == 'N')
//	{ 
//		printf("确认成功\n");
//	}
//	else {
//		printf("确认失败\n");
//	}
//	return 0;
//}

//int main() {
//	int i = 0;
//	int j = 0;
//	for (; i < 3; i++) {
//		for (; j < 3; j++) {
//			printf("hehe\n");
//		}
//	}
//	return 0;
//}
//
//int main() {
//	int i = 1;
//	do
//	{
//		printf("%d ", i);
//		i++;
//	} while (i <= 10);
//	return 0;
//}

//求出n阶乘的和
//int main() {
//	int n = 0;
//	int again = 1;
//	int sum = 0;
//		for (int i = 1; i <= 3; i++) {
//			again *= i;
//			sum += again;
//		}
//	printf("%d", sum);
//	return 0;
//}

//int main() {
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sir = sizeof(arr) / sizeof(arr[0]);
//	int k = 7;
//	int left = 0;
//	int right = sir - 1;
//	while (left <= right) 
//	{
//		int e = (left + right) / 2;
//		if (arr[e] < k) {
//			left = e + 1;
//		}
//		else if (arr[e] > k) {
//			right = e - 1;
//		}
//		else {
//			printf("找到了下标是:%d\n", e);
//			break;
//		}
//	}
//	if (left > right) {
//		printf("没找到\n");
//	}
//	return 0;
//}

//int main() {
//	char arr1[] = "welcome to bit !!!!";
//	char arr2[] = "###################";
//	int left = 0;
//	int right = strlen(arr1) - 1;
//	while (left <= right) {
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		printf("%s\n", arr2);
//		Sleep(1000);  //睡眠一秒
//		system("cls");  //清空屏幕
//		left++;
//		right--;
//	}
//	printf("%s\n", arr2);
//	return 0;
//}


int main() {
	int i = 0;
	char password[20] = { 0 };
	for (i = 1; i <= 3; i++)
	{
		printf("请输入密码:");
		scanf("%s", password);
		if (strcmp(password,"123456") == 0) 
		{
			printf("登录成功\n");
			break;
		}
		else 
		{
			printf("密码错误\n");
		}
	}
	if (i == 3) {
		printf("密码错误，将关闭系统\n");
		return -1;
	}
	return 0;
}















