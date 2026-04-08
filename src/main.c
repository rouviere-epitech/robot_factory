/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** main
*/
#include "main.h"
#include <stdlib.h>
#include "lexer.h"
#include "parser/parser.h"
#include "utils/utils.h"

static status_t handle_parser(parser_t *parser)
{
    if (!parser)
        return ERROR;
    return SUCCESS;
}

static status_t handle_lexer(lexer_t *lexer)
{
    parser_t *parser = parser_create(lexer);

    if (!parser)
        return ERROR;
    if (parser_run(parser) == ERROR) {
        parser_destroy(parser);
        return ERROR;
    }
    if (handle_parser(parser) == ERROR) {
        parser_destroy(parser);
        return ERROR;
    }
    parser_destroy(parser);
    return SUCCESS;
}

static status_t handle_file_content(const char *file_content)
{
    lexer_t *lexer = lexer_create();

    if (!lexer)
        return ERROR;
    if (lexer_tokenize(lexer, file_content) == ERROR) {
        lexer_destroy(lexer);
        return ERROR;
    }
    if (handle_lexer(lexer) == ERROR) {
        lexer_destroy(lexer);
        return ERROR;
    }
    lexer_destroy(lexer);
    return SUCCESS;
}

static status_t robot_factory(const char *filename)
{
    char *file_content = get_file_content(filename);

    if (!file_content)
        return ERROR;
    if (handle_file_content(file_content) == ERROR) {
        free(file_content);
        return ERROR;
    }
    free(file_content);
    return SUCCESS;
}

status_t main(int argc, char **argv)
{
    if (argc == 2 && my_strcmp(argv[1], "-h") == 0)
        return print_usage();
    if (argc != 2) {
        if (print_usage() == ERROR)
            return ERROR;
        return ERROR;
    }
    if (robot_factory(argv[1]) == ERROR)
        return ERROR;
    return SUCCESS;
}
