#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    FILE *t;
    int deg;
    float radian,Sin,Cos;
    float pi=3.14;
    t=fopen("table_trigo.csv","w");
    fprintf(t,"degre;Sinus;Cosinus \n");
    for(deg=0;deg<=360;deg=deg+10){
        radian = deg*(pi/180);
        Sin = sin(radian);
        Cos = cos(radian);
        if (deg == 90) {
            Sin = 1.0;
            Cos = 0.0;
        } else if (deg == 180) {
            Sin = 0.0;
            Cos = -1.0;
        } else if (deg == 270) {
            Sin = -1.0;
            Cos = 0.0;
        } else if (deg == 360) {
            Sin = 0.0;
            Cos = 1.0;
        }

        fprintf(t,"%d;%f;%f\n",deg,Sin,Cos);
    }
    fclose(t);

}
