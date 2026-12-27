// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B8B960;
struct Object_140B8B960
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B8B960
int sub_0000000140B8B960(unsigned char nArg1, DRLG_LEVEL* pArg2, Object_140B8B960* pArg3, int nArg4, int nArg5, int nArg6)
{
    long long nLocal1 = (long long)sub_0000000140B818B0(&pArg3->n58, nArg4, nArg5);
    long long nLocal2 = nLocal1;
    if (nLocal2 & 0x400)
    {
        int nLocal3 = pArg2->eLevelId == 110 ? 1 : -1;
        sub_0000000140B629A0(nArg1, pArg2, nArg4, nArg5, nArg6, nLocal3, false);
        return 1;
    }
    return 0;
}
