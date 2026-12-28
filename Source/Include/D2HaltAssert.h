#pragma once
// The older of the game's two asserts (D2R 91923), the one D2Common's dungeon code uses: on failure it reports, cleans up and quits.
// Debug has all 386 of them, ReleaseAssert none, so with NDEBUG they are gone, condition and all. BC_ASSERT (bc/assert.h, "BC_ASSERT: ..."
// in the text) stays in ReleaseAssert.
//
//     #line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
//     D2_HALT_ASSERT(ptRoom);
//
// The condition is compared with 0, not negated: 210 of 211 sources have these bytes with that form, 136 with `!(expr)`.
// D2_HALT_ASSERT_TEXT is for a source whose names aren't Blizzard's yet: its text is Blizzard's.
#include "bc/assert.h"

#ifdef NDEBUG
#define D2_HALT_ASSERT_TEXT(expr, text)
#else
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
extern "C" void exit(int);

#define D2_HALT_ASSERT_TEXT(expr, text) \
    if ((expr) == 0) \
    { \
        sub_00000001409A7A00(); \
        ((void)(([](...) -> bool { \
            static bcErrorRecord record = { __FILE__, __LINE__, false, "", "Assertion Failed", text, bcError::Assert }; \
            return D2_ReportAssert(&record); }() && (__debugbreak(), false)))); \
        sub_00000001409AC000(); \
        exit(-1); \
    }
#endif
#define D2_HALT_ASSERT(expr) D2_HALT_ASSERT_TEXT(expr, #expr)
