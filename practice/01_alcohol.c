#include <stdio.h>
#include <math.h>

int find_double_index (const double arr[], int n, double target, double eps) {
    for(int i=0; i<n; i++) {
        if(fabs(arr[i] - target) < eps) {
            return i;
        }
    }
    return -1;
}

double value_compare (double value1, double value2) {
    return (value1 > value2) ? value1 : value2;
}

int main() {
    double a,b,c,d,e,x,y;
    double libai[3];
    double max_value=0.0;
    int index_num;
    int size = sizeof(libai) / sizeof(libai[0]);

    scanf("%lf %lf %lf %lf %lf %lf %lf", &a, &b, &c, &d, &e, &x, &y);
    libai[0] = a * x + b * y;
    libai[1] = c * y;
    libai[2] = d * y + e;
    
    for(int i=0; i<3; i++) {
        max_value = value_compare(max_value, libai[i]);
    }

    index_num = find_double_index(libai, size, max_value, 1e-9);

    printf("%d %.2lf\n", index_num + 1, libai[index_num]);
}