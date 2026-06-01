#include <stdio.h>

int max(int a, int b) {
return (a > b) ? a : b;
}
void knapsackDP(int n,int M,int w[],int p[]) {
int table[n + 1][M + 1];
for (int i=0;i<=n;i++) {
for (int j =0;j<= M;j++) {
if (i==0||j==0){
table[i][j]=0;
}
else if (w[i]<= j){
table[i][j] = max(table[i-1][j],p[i]+table[i - 1][j - w[i]]);
}
else{
table[i][j]=table[i - 1][j];
}}}
printf("Maximum Profit: %d\n", table[n][M]);
}
int main() {
int n=3;
int M=50;
int w[]={0,10,20,30};
int p[]={0,60,100,120};
knapsackDP(n, M, w, p);
return 0;
}
