#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

// 模指数运算 (迭代版平方求幂法)
long long mod_exp(long long a, long long e, long long m) {
    long long result = 1;
    a = a % m;
    while (e > 0) {
        if (e & 1) {
            result = (result * a) % m;
        }
        a = (a * a) % m;
        e >>= 1;
    }
    return result;
}

// 埃拉托斯特尼筛法
void sieve(int n, bool primes[]) {
    memset(primes, true, (n + 1) * sizeof(bool));
    primes[0] = false;
    primes[1] = false;

    for (int i = 2; i * i <= n; i++) {
        if (primes[i]) {
            for (int j = i * i; j <= n; j += i) {
                primes[j] = false;
            }
        }
    }
}

// 主函数
int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "用法: %s n\n", argv[0]);
        return 1;
    }

    int n = atoi(argv[1]);
    if (n < 2) {
        fprintf(stderr, "请输入大于等于 2 的整数\n");
        return 1;
    }

    bool primes[n + 1];
    sieve(n, primes);

    // 验证 mod_exp 函数 (选择一个 a，比如 7)
    long long a = 7;

    printf("2 到 %d 的素数:\n", n);
    for (int p = 2; p <= n; p++) {
        if (primes[p]) {
            long long check = mod_exp(a, p, p); // 应该等于 a mod p
            if (check != (a % p)) {
                fprintf(stderr, "验证失败: p=%d, a^p mod p = %lld, 但 a mod p = %lld\n",
                        p, check, a % p);
                return 1;
            }
            printf("%d\n", p);
        }
    }

    return 0;
}

