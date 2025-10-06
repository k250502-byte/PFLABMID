// 25K-0502 Muhammad Osman Ansari

#include <stdio.h>
int main()
{
	int num;
	printf("Enter a number: ");
	scanf("%d", &num);
	printf("%d ", num);
	while(num>1)
	{
		if(num%2==1)
		{
			printf("%d ", num = (num*3)+1);
		}
		else if(num%2==0)
		{
			printf("%d ", num = num /2 );
		}
	}
	return 0;
}
