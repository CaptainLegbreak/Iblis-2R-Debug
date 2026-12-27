// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x102];
    unsigned char nCreatorLevel;        // 0x102
    char _unk0x103[0xD5];
    void* ap1D8[1];                         // 0x1D8
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x2EC];
    int n2EC;                               // 0x2EC
};

bool sub_0000000140C90640(void*, int);   // 0x0000000140C90640
// iblis: differs the types here are placeholders, and the code is the same
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0

// 0x0000000140C906C0
unsigned char sub_0000000140C906C0(D2GameStrc* pArg1, int nArg2)
{
    if (sub_0000000140C90640(pArg1, nArg2))
    {
        if (pArg1->nCreatorLevel == 255)
            return 0;
        D2MonsterRegionStrc* region = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->ap1D8[0]), nArg2);
#line 918 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
        D2_ASSERT(region);
        if (region)
            region->n2EC = pArg1->nCreatorLevel;
    }
    return 1;
}
