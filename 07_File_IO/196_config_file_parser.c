/*
 * Program Title: Key-Value Config File Parser
 * Description: Parses INI/properties style key=value lines from a configuration file.
 * Concepts Covered: Config parser, string splitting, dictionary simulation
 * Compilation Command: gcc -o 196_config_file_parser 196_config_file_parser.c
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *fp = fopen("config.ini", "w");
    if (fp) {
        fputs("host=127.0.0.1\n", fp);
        fputs("port=8080\n", fp);
        fputs("timeout=30\n", fp);
        fclose(fp);
    }

    fp = fopen("config.ini", "r");
    if (!fp) return 1;

    char line[128];
    printf("Parsed Configurations:\n");
    while (fgets(line, sizeof(line), fp)) {
        char *eq = strchr(line, '=');
        if (eq) {
            *eq = '\0';
            char *key = line;
            char *val = eq + 1;
            val[strcspn(val, "\r\n")] = 0;
            printf("Key: '%-8s' -> Value: '%s'\n", key, val);
        }
    }
    fclose(fp);
    return 0;
}
