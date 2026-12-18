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
if (fd == NULL)
return (0);

buf = malloc(sizeof(char) * letters);
if (buf == NULL)
{
close(fd);
return (0);
}

rd = read(fd, buf, letters);
if (rd == NULL)
{
close(fd);
free(buff);
return (0);
}

wr = write(STDOUT_FILENO, buf, rd);
if (wr == -1 || wr != rd)
return (0);


free(buf);
close(fd);

return (wr);
}
