#include<stdio.h>
int main()
{

  //int *ptr = NULL;  // 1.null pointer

  // wild
  //int *ptr; //  wild pointer

  //dangling

  /*
  int *ptr=(int *) malloc(5*sizeof(int)); // |  20 bytes     |
  // process

  free(ptr); // dangling



  ptr =NULL;*/

  char a='A';

  void *ptr=&a;  // generic

  printf("%c ",*(char*)ptr);



}

// dynamic memory

// int arr[5] , 20 bytes
