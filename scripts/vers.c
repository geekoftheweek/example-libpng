/* vers.c - does NOT define the format of libpng.vers
 *
 * No copyright claimed; this file is in the public domain.
 *
 * This code is NOT released under the libpng license.
 * There are no restrictions or disclaimer to consult;
 * you may use and distribute it freely without any reference.
 */


#define PNG_EXPORTA(ordinal, type, name, args, attributes)\
        PNG_DFN " @" SYMBOL_PREFIX "@@" name "@;"

PNG_DFN "@" PNGLIB_LIBNAME "@ {global:"

#include "../png.h"

PNG_DFN "local: *; };"
