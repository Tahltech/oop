#include <stdio.h>
void displaymarks(float mark[], int size) {

  for (int i = 0; i < size; i++) {
    printf("%.1f \n", mark[i]);
  }
}

void swapMarks(float Mark[], int size) {
  int i, lastindex = size - 1;
    float temp = Mark[0];
    Mark[0] = Mark[lastindex];
    Mark[lastindex] = temp;

}



int main() {
  float marks[8], input;
  int i = 0;

  printf("Enter   Your Marks\n");

  while (i < 8) {
    printf("mark %d: ", i + 1);
    scanf("%f", &input);
    if (input >= 0 && input <= 40) {
      marks[i] = input;
      i++;
    } else {
      printf("Mark is between 0 - 40\n");
    }
  }

  printf("Your marks are before swapping: \n");
  displaymarks(marks, 8);


  swapMarks(marks, 8);

  printf("Your marks are after swapping: \n");
  displaymarks(marks, 8);
}