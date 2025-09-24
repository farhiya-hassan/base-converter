#include <stdio.h>

int main() {
    /* Goal: Learn how much memory each data type takes on your machine and 
    reinforce understanding of architecture differences. Use sizeof().
    
    Data types to test: char, int, short, long, long long, float, double, long double.
    */
   // initializing the data types
   char var1 = 'A';
   int var2 = 1;
   short var3 = 1;
   long var4 = 1;
   long long var5 = 1;
   float var6 = 1.0;
   double var7 = 1.0;
   long double var8 = 1.0;
   // printing out the memory size of each on this machine
   printf("Printing out the memory size of each data type on this machine.\n");
   printf("Char size: %zu\n", sizeof(var1));
   printf("Int size: %zu\n", sizeof(var2));
   printf("Short size: %zu\n", sizeof(var3));
   printf("Long size: %zu\n", sizeof(var4));
   printf("Long long size: %zu\n", sizeof(var5));
   printf("Float size: %zu\n", sizeof(var6));
   printf("Double size: %zu\n", sizeof(var7));
   printf("Long double size: %zu\n", sizeof(var8));

   return 0;
}