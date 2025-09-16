#include<stdio.h>
#include<stdbool.h>
#include<math.h>
 void sieve(int n,bool primes[]){
 for(int i=0;i<=n;i++){
 primes[i]=true;
 }
 primes[0]=primes[1]=false;
 for(int p=2;p*p<=n;p++){
 if(primes[p]==true){
 for(int i=p*p;i<=n;i+=p){
 primes[i]=false;
 }
 }
 }
 }

