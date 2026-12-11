/* include/suite/suite.h: the prelude of every shared-tree source (src/Suite, src/SoeLib).
 *
 * eqgame.exe and eqmain.dll link the same Suite and SOE lib objects (a local working folder), so one
 * source file serves both images: each function carries one `// FUNCTION: <IMAGE> 0x<va>` line per image it
 * exists in, and every compare builds the file for one image (/DEQD_IMAGE_<TOKEN>, tools clients.SharedTree).
 *
 * Rules for a tree source and the headers it includes:
 *   - no EQ_GLOBAL / EQ_CDECL / EQ_METHOD with a literal address: an address belongs to one image;
 *   - a global: SUITE_GLOBAL(type, eqgame_va, eqmain_va) (or SUITE_ARRAY); the build picks the image's address;
 *   - a callee defined outside the file: a declaration with one `// EXTERNAL:` marker per image (TITANIUM and
 *     TITANIUM_EQMAIN), usually in an include/suite/ header;
 *   - the CRT: the C headers below. Their functions map in both images through the markers of titanium/crt.h and
 *     eqmain/crt.h (markers count from any header under include/, included or not). Those headers are not
 *     included: titanium/crt.h brings <new>, whose `operator delete(void*) throw()` drops the EH frames the
 *     original Suite destructors have (pilot: 0x100399A0, 0x10039BD0; probe a local working folder). Never
 *     include <new> in a tree source;
 *   - Windows and Winsock: the platform SDK headers; their imports resolve by name in either image.
 * The match header of a tree source is the same for both images (compare.match_symbols_for(tree=True)). */
#ifndef SUITE_SUITE_H
#define SUITE_SUITE_H

#include "titanium/eqaddr.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <math.h>
#include <time.h>

#if defined(EQD_IMAGE_TITANIUM_EQMAIN)
#define SUITE_GLOBAL(type, eqgame_va, eqmain_va) EQ_GLOBAL(type, eqmain_va)
#define SUITE_ARRAY(type, eqgame_va, eqmain_va) EQ_ARRAY(type, eqmain_va)
#else
#define SUITE_GLOBAL(type, eqgame_va, eqmain_va) EQ_GLOBAL(type, eqgame_va)
#define SUITE_ARRAY(type, eqgame_va, eqmain_va) EQ_ARRAY(type, eqgame_va)
#endif

#endif /* SUITE_SUITE_H */
