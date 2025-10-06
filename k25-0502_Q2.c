
// 25K-0502 Muhammad Osman Ansari
#include <stdio.h>
int main()
{
	int  role, access;
	
	printf("Enter employee role: ");
	scanf("%d", &role);
	printf("Enter employee acccess level: ");
	scanf("%d", &access);
	if (role>7 || role<0)
	{
		printf("Invalid role\n");
	}
	
	switch(role)
	{
		case 1:
			printf("Welcome Admin\n");
			break;
		case 2:
			printf("Welcome Manager\n");
			break;
		case 3:
			printf("Welcome Staff\n");
			break;		
	}
	if (access&1)
	{
		printf("Entry to the building\n");
	}
	if (access&2)
	{
		printf("Access to lab\n");
	}
	if (access&4)
	{
		printf("Access to server room\n");
	}
}
