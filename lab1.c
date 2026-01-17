#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

  char *input = NULL;
  size_t input_size = 0;
  ssize_t tokens_read;

  printf("Please enter some text: ");
  tokens_read = getline(&input, &input_size, stdin);
  printf("output: %s", input);

  // now tokenize
  char *hold_str;
  char *token = strtok_r(input, " ", &hold_str);

  if (token != NULL) {
    while (token != NULL) {
      printf("%s\n", token);
      token = strtok_r(NULL, " ", &hold_str);
    }
  }

  free(input);
  return 0;
}
