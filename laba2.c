#include <stdio.h>

void fill_matrix_and_sum_double(double mas[3][3])
{
  double main_sum = 0, second_sum = 0;
  for (int i = 0; i < 3; i++)
  {
    for (int j = 0; j < 3; j++)
    {
      printf("Enter element[%d][%d]: ", i, j);
      scanf("%lf", &mas[i][j]);
    }
  }

  for (int i = 0; i < 3; i++)
  {
    main_sum += mas[i][i];
    second_sum += mas[i][2 - i];
  }
  printf("%lf \n", main_sum);
  printf("%lf \n", second_sum);
}

void fill_matrix_int_and_pow(int mas[2][2])
{
  int res[2][2];
  for (int i = 0; i < 2; i++)
  {
    for (int j = 0; j < 2; j++)
    {
      printf("Enter element[%d][%d]: ", i, j);
      scanf("%d", &mas[i][j]);
    }
  }

  for (int i = 0; i < 2; i++)
  {
    for (int j = 0; j < 2; j++)
    {
      res[i][j] = 0;
      for (int k = 0; k < 2; k++)
      {
        res[i][j] += mas[i][k] * mas[k][j];
      }
    }
  }

  printf("Matrix^2:\n");

  for (int i = 0; i < 2; i++)
  {
    for (int j = 0; j < 2; j++)
    {
      printf("%d\t", res[i][j]);
    }
    printf("\n");
  }
}

int main()
{
  double mas1[3][3];
  fill_matrix_and_sum_double(mas1);

  int mas2[2][2];
  fill_matrix_int_and_pow(mas2);

  return 0;
}