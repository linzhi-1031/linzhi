#include "modular.c"
#include "eratosh.c"
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(int argc,char *argv[]){
if(argc ！=2）{
fprintf(stderr,"%s <n>\n",argv[0]);
fprintf(stderr,"输出所有素数\n");
return 1;
}
int n=atoi(argv[1]);
bool *primes=(bool *)malloc((n+1)*sizeof(bool));
sieve(n,primes);
srand((unsigned int)time(NULL));
for(int p=2;p<=n;p++){
if(primes[p]){
int a=(p==2)?1:rand()%(p-1))+1;
long long vertification=mod_exp(a,p,p);
if(verification!=a%p){
fprintf(stderr,"素数验证失败");
}
printf("%d\n",p);
}
free(primes);
return 0;
}
}

