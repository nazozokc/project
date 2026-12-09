#include <stdio.h>

int main(void) {
  int seisuu[6], i;
  double jissuu[6];

  for (i = 0; i < 3; i++) {
    printf("seisuu[%d]への入力＞＞", i);
    scanf("%d", &seisuu[i]);
  }

  seisuu[3] = seisuu[0] + seisuu[1] + seisuu[2];
  seisuu[4] = seisuu[0] - (seisuu[1] + seisuu[2]);
  seisuu[5] = seisuu[0] * seisuu[1] * seisuu[2];

  printf("%d + %d + %d = %d\n", seisuu[0], seisuu[1], seisuu[2], seisuu[3]);
  printf("%d - (%d + %d) = %d\n", seisuu[0], seisuu[1], seisuu[2], seisuu[4]);
  printf("%d * %d * %d = %d\n", seisuu[0], seisuu[1], seisuu[2], seisuu[5]);

  for (i = 0; i < 3; i++) {
    printf("jissuu[%d]への入力＞＞", i);
    scanf("%lf", &jissuu[i]);
  }

  jissuu[3] = jissuu[0] + jissuu[1] + jissuu[2];
  jissuu[4] = jissuu[0] - (jissuu[1] + jissuu[2]);
  jissuu[5] = jissuu[0] * jissuu[1] * jissuu[2];

  printf("%.1lf + %.1lf + %.1lf = %.1lf\n", jissuu[0], jissuu[1], jissuu[2],
         jissuu[3]);
  printf("%.1lf - (%.1lf + %.1lf) = %.1lf\n", jissuu[0], jissuu[1], jissuu[2],
         jissuu[4]);
  printf("%.1lf * %.1lf * %.1lf = %.1lf\n", jissuu[0], jissuu[1], jissuu[2],
         jissuu[5]);

  return 0;
}
