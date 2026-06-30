#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char *query = getenv("QUERY_STRING");
    int a = 0, b = 0;

    if (query && sscanf(query, "%d&%d", &a, &b) == 2) {
        printf("Content-type: text/html\r\n\r\n");
        printf("<html><body>\n");
        printf("<h2>CGI Adder Result</h2>\n");
        printf("<p>%d + %d = %d</p>\n", a, b, a + b);
        printf("</body></html>\n");
    } else {
        printf("Content-type: text/html\r\n\r\n");
        printf("<html><body>\n");
        printf("<h2>Error</h2>\n");
        printf("<p>Invalid query. Use format: ?num1&num2</p>\n");
        printf("</body></html>\n");
    }
    return 0;
}

