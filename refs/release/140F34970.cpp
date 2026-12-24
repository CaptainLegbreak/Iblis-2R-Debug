// Starting point from Iblis-2R, Release 0x1403EB2F0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Flags_1403EB2F0
{
    char pad00[0x20];
    unsigned char nFlags;                   // 0x20
};

struct Context_1403EB2F0
{
    Flags_1403EB2F0* pFlags;                       // 0x00
};

// 0x0000000140F34970
bool sub_0000000140F34970(void* pGame, short nType, void* pUnit, Context_1403EB2F0* pContext)
{
    if (nType != 0xFD)
        return false;

    D2_ASSERT(pContext);

    if (pContext->pFlags->nFlags & 1)
        return false;

    return true;
}
