*This activity has been created as part of the 42 curriculum by mjabarin*
# FT_PRINTF
## Description
ft_printf is a self implemented librarly that mimics the real printf.

it handles the following conversions:

• %c Prints a single character.

• %s Prints a string (as defined by the common C convention).

• %p The void * pointer argument has to be printed in hexadecimal format.

• %d Prints a decimal (base 10) number.

• %i Prints an integer in base 10.

• %u Prints an unsigned decimal (base 10) number.

• %x Prints a number in hexadecimal (base 16) lowercase format.

• %X Prints a number in hexadecimal (base 16) uppercase format.

• %% Prints a percent sign.
## Instructions
### installation
```bash
git clone https://github.com/42learners/Common-Core---Printf-a74d8c5d-8271-4ff5-ad89-d8c5c55ffdbe
make
```
### Compilation
Then compile your file with the generated ``libftprintf.a`` by adding in the main 

``` C
#include "ft_printf.h"
````
```bash
cc [file] -L . -lftprintf
```
## Resources
. C decumentation

. 42 pdf file

. youtube videos
