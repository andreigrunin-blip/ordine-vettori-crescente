#include <stdio.h>
int main()
{
	int dim, i, j;
	printf("Inserisci la dimensione del vettore: ");
	scanf("%d", &dim);
	int arr[dim], app;
	for (i=0;i<dim;i++)
	{
		printf("Inserisci elemento %d: ", i);
		scanf("%d", &arr[i]);
	}
	printf("Gli elementi sono \n");
	for (i=0;i<dim;i++)
	{
		printf("V[%d]=%d\n", i, arr[i]);
	}
	for (i=0;i<dim-1;i++)
	{
		for (j=0;j<dim-i-1;j++)
		{
			if(arr[j] > arr[j+1]) 
			{
        		app = arr[j]; 
				arr[j] = arr[j+1]; 
				arr[j+1] = app;
    		}
		}
	}
	printf("Gli elementi in ordine crescente \n");
	for (i=0;i<dim;i++)
	{
		printf("V[%d]=%d\n", i, arr[i]);
	}
	
}
