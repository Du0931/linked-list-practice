#include <stdio.h>
int mainO
{
	int arr[5] = {10,20,30,40,50};
int* p = arr;
int i;
for (i = 0; i < 5; i++) {
	printf("%d", *(p + i));
}
print("\n");
return 0;
}