#include <stdio.h>
int add( int a, int b );


int main()
{
  int x = 1;
  int y = 1;
  int add_xy = add( x, y );
  printf( "%d \n", add_xy );
  return 0;
}
