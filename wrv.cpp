#include <iostream>



int f(int res[], int n) {
    int x = (n+1)*(n+2)/2;
    res[0] = x;
    for (int k = 2; k <= n; k++) {
        x *= ((n+2*k+1)*(n+2*k+2))/((k+2)*(n+k));
        res[k-1] = x;
    }
};


int main(){
    int n = 15;
    int res[n];
    f(res,n);
    for (int i = 0; i < n; i++) {
        std::cout << res[i] << std::endl;
    }
};