#include <stdio.h>

int main(){
    int number;
    float cost, total, sc, final;
    printf("Enter number of coffees ordered: ");
    scanf("%d",&number);
    printf("Enter cost per coffee: ");
    scanf("%f",&cost);
    total = number*cost;
    sc = 0.05*total;
    final = total+sc;
    printf("Bill Details\n");
    printf("----------------\n");
    printf("Total cost:         %.2f\n",total);
    printf("Service charge 5%%:   %.2f\n",sc);
    printf("Final amount:        %.2f\n",final);
}