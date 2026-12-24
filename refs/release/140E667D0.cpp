// Starting point from Iblis-2R, Release 0x14037ACA0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstdint>

struct Record_1401B7560;
Record_1401B7560* sub_000000014038E5C0(uint8_t nVersion, int nId);   // 0x000000014038E5C0
bool sub_0000000140C63960(void* pUnit, void* pArg);   // 0x0000000140C63960
void sub_00000001402D3300(void* pUnit, void* pArg);

struct sub_0000000140E667D0_Unit
{
    char aUnk00[0x106];
    unsigned char nType;   // 0x106
};

// 0x0000000140E667D0
int sub_0000000140E667D0(sub_0000000140E667D0_Unit* pUnit, void* pArg, int nId)
{
    if (!((void*)sub_000000014038E5C0(pUnit->nType, nId)))
        return 0;
    if (!sub_0000000140C63960(pUnit, pArg))
        return 0;
    sub_00000001402D3300(pUnit, pArg);
    return 1;
}
