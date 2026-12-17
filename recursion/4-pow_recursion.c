#include "main.h"

/**
 * _pow_recursion - x raises to the power of y
 * @x: is raised
 * @y: power
 *
 * Return: the value of it
 */
int _pow_recursion(int x, int y)
{
if (y < 0)
return (-1);

if (y == 0)
return (1);

return (x * (_pow_recursion(x, y - 1)));
}
