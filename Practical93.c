//Program to Find Driving Cost
#include<stdio.h>
int main(){
    float ior,fr,tfc,dt,fc,fe,tfcost;
    scanf("%f\n %f\n %f",&ior,&fr,&tfc);
    dt=(float)fr-ior;
    fc=(float)tfc;
    fe=dt/tfc;
    tfcost=(float)fc*105;
    printf("Distance Travelled: %.2f km\n",dt);
    printf("Fuel Consumed: %.2f litres\n",fc);
    printf("Fuel Efficiency: %.2f km/l\n",fe);
    printf("Total Fuel Cost: %.2f\n",tfcost);
}