#include <stdio.h>
#include <stdlib.h>

void print_array(const double *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%.2lf ", arr[i]);
    }
    printf("\n");
}

int main(void) {
    int n;

    printf("Введіть кількість елементів n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Помилка: n має бути натуральним числом.\n");
        return 1;
    }

    double *a = (double *)malloc(n * sizeof(double));
    double *b = (double *)malloc(n * sizeof(double));

    if (!a || !b) {
        printf("Помилка виділення пам'яті.\n");
        free(a);
        free(b);
        return 1;
    }

    printf("Введіть %d дійсних чисел:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%lf", &a[i]);
    }

    double min_val = a[0];
    double max_val = a[0];
    double sum = 0.0;

    for (int i = 0; i < n; i++) {
        if (a[i] < min_val) min_val = a[i];
        if (a[i] > max_val) max_val = a[i];
        sum += a[i];
    }
    double avg = sum / n;

    printf("\nmin = %.2lf, max = %.2lf, середнє = %.2lf\n", min_val, max_val, avg);

    for (int i = 0; i < n; i++) {
        if (a[i] != max_val) {
            b[i] = a[i] + max_val;
        } else {
            b[i] = a[i];
        }
    }
    printf("\n1) Збільшення відмінних від max на max:\n");
    print_array(b, n);

    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            b[i] = min_val;
        } else if (a[i] > 0) {
            b[i] = max_val;
        } else {
            b[i] = a[i];
        }
    }
    printf("\n2) Від'ємні замінено на min, додатні — на max:\n");
    print_array(b, n);

    for (int i = 0; i < n; i++) {
        if (a[i] < avg) {
            b[i] = min_val;
        } else if (a[i] > avg) {
            b[i] = max_val;
        } else {
            b[i] = a[i];
        }
    }
    printf("\n3) Менші за середнє замінено на min, більші — на max:\n");
    print_array(b, n);

    free(a);
    free(b);

    return 0;
}