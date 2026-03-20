#include <stdio.h>
#include <string.h>

int main()
{
  char string[80] = "";
  char new_string[80] = "";
  printf("Enter the string \n");
  fgets(string, 80, stdin);
  size_t str_len = strlen(string);
  for (int i = 0; i < str_len; i++)
  {
    if (string[i] == 97)
    {
      new_string[i] = string[i] - 32;
    }
    else if (string[i] == 98)
    {
      new_string[i] = string[i] - 32;
    }
    else
      new_string[i] = string[i];
  }

  printf("%s", new_string);
  return 0;
}