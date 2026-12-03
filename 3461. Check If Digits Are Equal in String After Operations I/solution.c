
bool hasSameDigits(char *s) {
    char a[1005];   // assuming max length ≤ 1000

    while (strlen(s) != 2) {
        int len = strlen(s);
        int idx = 0;

        for (int i = 0; i < len - 1; i++) {
            int digit = (s[i] - '0' + s[i + 1] - '0') % 10;
            a[idx++] = digit + '0';
        }
        a[idx] = '\0';   // null terminate

        strcpy(s, a);    // s = a
    }

    return s[0] == s[1];
}
