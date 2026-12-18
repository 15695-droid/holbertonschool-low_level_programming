#include "main.h"
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

/**
 * read_textfile - reads a text file and prints it to the POSIX standard output
 * @filename: file to read
 * @letters: number of letters
 *
 * Return: number of letters read or printed
 */
ssize_t read_textfile(const char *filename, size_t letters)
{
int fd;
ssize_t rd, wr;
char *buf;

if (filename == NULL)
return (0);

fd = open(filename, O_RDONLY);

buf = malloc(sizeof(char) * letters);

rd = read(fd, buf, letters);

wr = write(STDOUT_FILENO, buf, rd);

free(buf);
close(fd);

return (wr);
}
