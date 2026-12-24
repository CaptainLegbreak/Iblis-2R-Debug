// Starting point from Iblis-2R, Release 0x140466350 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstdint>

struct UNIT
{
    unsigned int dwUnitType;        // 0x000
    unsigned int dwClassId;         // 0x004
    unsigned char reserved[284];    // 0x008
    unsigned int dwFlagEx;          // 0x124
};

struct Info_140466350
{
    char pad00[0xA0];           // 0x00
    short nClass;               // 0xA0
};

struct Search_140466350
{
    UNIT* pFound;     // 0x00
    Info_140466350* pInfo;      // 0x08
};

uint32_t sub_0000000140913CA0(UNIT* pUnit, int nIndex);   // 0x0000000140913CA0

// Records the first matching player unit that passes the class check.
// 0x0000000140EE0D50
void sub_0000000140EE0D50(void* pUnused1, void* pUnused2, UNIT* pUnit, Search_140466350* pSearch)
{
    if (pUnit->dwUnitType == 1 && (pUnit->dwFlagEx & 4) && pSearch->pFound == nullptr
        && sub_0000000140913CA0(pUnit, pSearch->pInfo->nClass) == 0)
    {
        pSearch->pFound = pUnit;
    }
}
