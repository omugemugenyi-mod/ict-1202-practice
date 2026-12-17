#include<stdio.h>
#define ROLEX 2000
#define EXTRA_EGG 500
#define PACKING 200
int main()
{
	int rolex = 0, eggs = 0, takeaway =0;
	int rolex_cost, eggs_cost, packing, total;
	printf("NUMBER OF ROLEX: ");
	scanf("%d",&rolex);
	printf("EXTRA_EGG: ");
	scanf("%d",&eggs);
	printf("TAKEAWAY (1 = yes, 0 = no): ");
	scanf("%d",&takeaway);
	rolex_cost = rolex * ROLEX;
	eggs_cost = eggs * EXTRA_EGG;
	packing = takeaway * PACKING;
	total = rolex_cost + eggs_cost + packing;
	printf("\nMAMA SARAH'S ROLEX\n");
	printf("-------------------\n");
	printf("Rolex x %d:\t%d\n", rolex, rolex_cost);
	printf("Eggs x %d:\t%d\n", eggs, eggs_cost);
	printf("Packing:\t%d\n", packing);
	printf("TOTAL:\t\t%d\n", total);
	printf("\nThank you!\n");
	return 0;
}