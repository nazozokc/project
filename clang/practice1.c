#include <stdio.h>

int main(void) {
  int seisuu[6], i;
  double jissuu[6];

  for (i = 0; i < 3; i++) {
    printf("seisuu[%d]への入力＞＞", i);
    scanf("%d", &seisuu[i]);
  }

  for (i = 0; i < 3; i++) {
    printf("jissuu[%d]への入力＞＞", i);
    scanf("%lf", &jissuu[i]);
  }
  return 0;
}
