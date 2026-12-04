#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        char s[n + 1];
        scanf("%s", s);

        int switches = 0;
        char current_pen = 'R'; // Initially, the pen writes in Red

        for (int j = 0; j < n; j++) {
            // If the current pen color doesn't match the needed letter, switch manually
            if (current_pen != s[j]) {
                switches++;
            }

            // After writing s[j], the pen automatically flips to the opposite color
            if (s[j] == 'R') {
                current_pen = 'B';
            } else {
                current_pen = 'R';
            }
        }

        printf("%d\n", switches);
    }

    return 0;
}
