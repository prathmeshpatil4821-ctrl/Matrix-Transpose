# Matrix Transpose

Swap rows and columns of a rectangular integer matrix. Enter the row and column counts (each 1 to 10) followed by the entries in row order.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra -Werror -pedantic transpose.cpp -o transpose
printf '%s\n' '2 3 1 2 3 4 5 6' | ./transpose
```

Expected result:

```text
Transpose:
1 4
2 5
3 6
```
