#include <math.h>
#include <stdio.h>
#define NMAX 30

int input(int *a, int *n);
double mean(int *a, int n);
double variance(int *a, int n);
int search(int *a, int n);

int main() {
  int n, data[NMAX];
  if (input(data, &n) != 0) {
    printf("n/a");
    return 1;
  }

  int result = search(data, n);
  printf("%d", result);

  return 0;
}

int input(int *a, int *n) {
  if (scanf("%d", n) != 1) {
    return 1;
  }
  if (*n <= 0 || *n > NMAX) {
    return 1;
  }
  for (int i = 0; i < *n; i++) {
    if (scanf("%d", &a[i]) != 1) {
      return 1;
    }
  }
  return 0;
}

double mean(int *a, int n) {
  double sum = 0;
  for (int i = 0; i < n; i++) {
    sum += a[i];
  }
  return sum / n;
}

double variance(int *a, int n) {
  double mu = mean(a, n);
  double sum_sq = 0;
  for (int i = 0; i < n; i++) {
    double diff = a[i] - mu;
    sum_sq += diff * diff;
  }
  return sum_sq / n;
}

int search(int *a, int n) {
  double mu = mean(a, n);
  double var = variance(a, n);
  double sigma = sqrt(var);
  double upper_bound = mu + 3 * sigma;

  for (int i = 0; i < n; i++) {
    int value = a[i];
    if (value != 0 && value % 2 == 0 && value >= mu && value <= upper_bound) {
      return value;
    }
  }
  return 0;
}