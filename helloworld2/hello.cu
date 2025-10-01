// hello.cu
#include <cstdio>

__global__ void hello_kernel() {
    printf("Hello from block %d thread %d\n", blockIdx.x, threadIdx.x);
}

int main() {
    hello_kernel<<<3, 4>>>();
    cudaDeviceSynchronize(); // wait for kernels and flush printf
    return 0;
}
