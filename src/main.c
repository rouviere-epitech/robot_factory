/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** main
*/
#include "main.h"
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>
#include "assembler/assembler.h"
#include "lexer.h"
#include "parser/parser.h"
#include "utils/utils.h"

static char *get_target_filename(const char *filename)
{
    size_t len = my_strlen(filename);
    char *target_filename = malloc(len + 5);

    if (!target_filename)
        return NULL;
    my_strcpy(target_filename, filename);
    my_strcpy(target_filename + len - 2, ".cor");
    return target_filename;
}

static status_t handle_parser(const char *filename, parser_t *parser)
{
    char *target = get_target_filename(filename);
    int fd = open(target, O_CREAT | O_WRONLY | O_TRUNC, 0644);
    assembler_t *assembler = assembler_create(parser, fd);
    status_t result = SUCCESS;

    if (!target || fd == -1 || !assembler) {
        close(fd);
        assembler_destroy(assembler);
        free(target);
        return ERROR;
    }
    result = assembler_run(assembler);
    close(fd);
    assembler_destroy(assembler);
    free(target);
    return result;
}

static status_t handle_lexer(const char *filename, lexer_t *lexer)
{
    parser_t *parser = parser_create(lexer);

    if (!parser)
        return ERROR;
    if (parser_run(parser) == ERROR) {
        parser_destroy(parser);
        return ERROR;
    }
    if (handle_parser(filename, parser) == ERROR) {
        parser_destroy(parser);
        return ERROR;
    }
    parser_destroy(parser);
    return SUCCESS;
}

static status_t handle_file_content(const char *filename,
    const char *file_content)
{
    lexer_t *lexer = lexer_create();

    if (!lexer)
        return ERROR;
    if (lexer_tokenize(lexer, file_content) == ERROR) {
        lexer_destroy(lexer);
        return ERROR;
    }
    if (handle_lexer(filename, lexer) == ERROR) {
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
    if (handle_file_content(filename, file_content) == ERROR) {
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
    if (argc != 2)
        return ERROR;
    if (robot_factory(argv[1]) == ERROR)
        return ERROR;
    return SUCCESS;
}
