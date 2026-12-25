#include <stdio.h>

int main() {
    int n;
    // Read the number of statements
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int plus_count = 0;
    int minus_count = 0;
    char statement[5]; // Buffer of size 5 to hold 3 chars + null terminator

    for (int i = 0; i < n; i++) {
        scanf("%s", statement);
        
        // The middle character (index 1) is always '+' or '-'
        if (statement[1] == '+') {
            plus_count++;
        } else {
            minus_count++;
        }
    }

    // Final value is the difference between ++ and -- operations
    int x = plus_count - minus_count;
    printf("%d\n", x);

    return 0;
}
