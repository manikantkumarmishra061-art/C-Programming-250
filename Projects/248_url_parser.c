/*
 * Program Title: URL Protocol and Host Parser Project
 * Description: Decomposes web URLs into scheme, hostname, port, and query components.
 * Concepts Covered: String decomposition, protocol parsing, URL tokens
 * Compilation Command: gcc -o 248_url_parser 248_url_parser.c
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    const char *url = "https://github.com:443/repo";
    char scheme[16] = {0}, host[32] = {0};

    sscanf(url, "%15[^:]://%31[^:/]", scheme, host);
    printf("Parsed URL:\nScheme: %s\nHost:   %s\n", scheme, host);
    return 0;
}
