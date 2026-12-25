#include <stdio.h>

int main() {
    // Size 1,000,005 to safely hold 1,000,000 characters plus '\0'
    static char s[1000005]; 
    
    // Read the string directly
    if (scanf("%s", s) != 1) {
        return 0;
    }

    long long int maximum = 1;
    long long int current_count = 1;

    // Loop through the string until the null terminator
    for (long long int i = 1; s[i] != '\0'; i++) {
        if (s[i] == s[i - 1]) {
            current_count++;
            if (current_count > maximum) {
                maximum = current_count;
            }
        } else {
            // Reset streak when the character changes
            current_count = 1;
        }
    }

    printf("%lld\n", maximum);
    return 0;
}