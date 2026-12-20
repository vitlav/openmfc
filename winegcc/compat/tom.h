#pragma once
#include_next <tom.h>

#ifdef __MINGW32__
// The MinGW TOM header declares ITextDocument without UUID metadata.
__CRT_UUID_DECL(ITextDocument, 0x8cc497c0, 0xa1df, 0x11ce, 0x80,0x98, 0x00,0xaa,0x00,0x47,0xbe,0x5d)
#endif
