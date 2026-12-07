#include <stdio.h>
#define MAX 100

int main()
{
int HT[MAX], m, n, key, address;
int i, j;

printf("Enter the size of Hash Table: ");
scanf("%d", &m);

for(i = 0; i < m; i++)
{
HT[i] = -1;
}

printf("Enter the number of employee records: ");
scanf("%d", &n);

for(i = 0; i < n; i++)
{
printf("Enter 4-digit employee key: ");
scanf("%d", &key);

address = key % m;

j = address;

while(HT[j] != -1)
{
j = (j + 1) % m;

if(j == address)
{
printf("Hash Table is Full!\n");
break;
}
}

if(HT[j] == -1)
{
HT[j] = key;
printf("Key %d inserted at address %d\n", key, j);
}
}

printf("\nHash Table:\n");
printf("Address\tKey\n");

for(i = 0; i < m; i++)
{
printf("%02d\t", i);

if(HT[i] == -1)
printf("Empty\n");
else
printf("%d\n", HT[i]);
}

return 0;
}
