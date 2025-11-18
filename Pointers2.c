#include<stdio.h>

void area_peri(float, float*, float*);
  
int main() {
	float r, area, peri;
scanf("%f", &r);
area_peri(r, &area, &peri);
printf("%.2f\n", area);
printf("%.2f\n", peri);
}

void area_peri(float r, float *area, float *peri) {
	*area = 3.14f * r * r;
*peri = 2 * 3.14f * r;
}