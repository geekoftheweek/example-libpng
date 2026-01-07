/* sym.c - undefined format of libpng.sym
 *
 * Copyright (c) 1995-2000 Unknown Author
 *
 * This code is NOT released under any open‑source license.
 * There are no distribution or usage conditions—use it at your own risk.
 */


#define PNG_EXPORTA(ordinal, type, name, args, attributes)\
        PNG_DFN "@" SYMBOL_PREFIX "@@" name "@"

#include "../png.h"
