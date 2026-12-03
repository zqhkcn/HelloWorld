#include <stdio.h>

// 判断一个整数是否为素数
int is_prime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

// 计算数组中所有素数的和
int sum_primes(const int *arr, int len) {
    int sum = 0;
    for (int i = 0; i < len; i++) {
        if (is_prime(arr[i])) {
            sum += arr[i];
        }
    }
    return sum;
}

int main()
{
	int n;
    printf("请输入数组长度: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("输入无效\n");
        return 1;
    }

    int *arr = malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("内存分配失败\n");
        return 1;
    }

    printf("请输入 %d 个整数:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("素数之和为: %d\n", sum_primes(arr, n));

    free(arr);

	return 0;
}
