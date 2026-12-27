// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef bool (*Fn_140D944D0)(void*, int, int, int);
struct D2GameStrc;
struct ROOM;
struct Object_140D944D0;
struct UNIT;
struct Object_140D944D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here

// 0x0000000140D944D0
int sub_0000000140D944D0(D2GameStrc* ptGame, int nArg2, int nArg3, int nArg4, ROOM* hRoom, int nArg6, int nArg7, Fn_140D944D0 pArg8)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
#line 1363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(ptGame);
    Object_140D944D0 tLocal3;
    sub_000000014090B9F0(hRoom, &tLocal3);
    if (tLocal3.n08 < nArg3 + 2 || tLocal3.n0C < nArg4 + 2)
        return 0;
    void* pLocal4 = sub_000000014090DF90(hRoom);
    int nLocal5 = 0;
    for (; nLocal5 < 5; ++nLocal5)
    {
        int nLocal6;
        int nLocal7;
        switch (nArg6)
        {
        case 1:
            nLocal7 = tLocal3.n00 + tLocal3.n08 / 4;
            nLocal1 = nLocal7 + sub_0000000140491100(pLocal4, tLocal3.n08 / 2);
            nLocal2 = tLocal3.n04 + sub_000000014065B080(pLocal4, 1, 2);
            break;
        case 2:
            nLocal1 = tLocal3.n00 + sub_000000014065B080(pLocal4, 1, 2);
            nLocal6 = tLocal3.n04 + tLocal3.n0C / 4;
            nLocal2 = nLocal6 + sub_0000000140491100(pLocal4, tLocal3.n0C / 2);
            break;
        default:
            nLocal1 = tLocal3.n00 + sub_0000000140491100(pLocal4, tLocal3.n08 - nArg3 - 1);
            nLocal2 = tLocal3.n04 + sub_0000000140491100(pLocal4, tLocal3.n0C - nArg4 - 1);
        }
        if (nLocal1 == 0 || nLocal2 == 0)
            continue;
        if ((unsigned short)nLocal1 >= tLocal3.n00 + 1 && (unsigned short)nLocal2 >= tLocal3.n04 + 1 && (unsigned short)nLocal1 < tLocal3.n00 + tLocal3.n08 - 1 && (unsigned short)nLocal2 < tLocal3.n04 + tLocal3.n0C - 1 && !COLLISION_CheckMaskWithSizeXY((ROOM*)hRoom, nLocal1, nLocal2, nArg3 + 6, nArg4 + 6, 0x3F11) && pArg8(ptGame, nArg7, nLocal1, nLocal2))
            break;
    }
    if (nLocal5 >= 5)
        return 0;
#line 1425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(hRoom);
    return sub_0000000140C98E50(2, nArg2, nLocal1, nLocal2, ptGame, (UNIT*)hRoom, 1, 0, 0, nullptr);
}
