// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef bool (*Fn_140D94200)(void*, int, int, int);
struct D2GameStrc;
struct ROOM;
struct Object_140D94200;
struct UNIT;
struct Object_140D94200
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here

// 0x0000000140D94200
int sub_0000000140D94200(D2GameStrc* ptGame, int nArg2, int nArg3, int nArg4, ROOM* hRoom, int nArg6, Fn_140D94200 pArg7)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
#line 1210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(ptGame);
    Object_140D94200 tLocal3;
    sub_000000014090B9F0(hRoom, &tLocal3);
    if (tLocal3.n08 < 2 || tLocal3.n0C < 2)
        return 0;
    if (tLocal3.n08 <= nArg3 || tLocal3.n0C <= nArg4)
        return 0;
    void* pLocal4 = sub_000000014090DF90(hRoom);
    int nLocal5 = 0;
    for (; nLocal5 < 5; ++nLocal5)
    {
        nLocal1 = tLocal3.n00 + sub_0000000140491100(pLocal4, tLocal3.n08 - nArg3 - 1);
        nLocal2 = tLocal3.n04 + sub_0000000140491100(pLocal4, tLocal3.n0C - nArg4 - 1);
        if (nLocal1 == 0 || nLocal2 == 0)
            continue;
        if ((unsigned short)nLocal1 >= tLocal3.n00 + 1 && (unsigned short)nLocal2 >= tLocal3.n04 + 1 && (unsigned short)nLocal1 < tLocal3.n00 + tLocal3.n08 - 1 && (unsigned short)nLocal2 < tLocal3.n04 + tLocal3.n0C - 1 && !COLLISION_CheckMaskWithSizeXY((ROOM*)hRoom, nLocal1, nLocal2, nArg3 + 6, nArg4 + 6, 0x3F11) && pArg7(ptGame, nArg6, nLocal1, nLocal2))
            break;
    }
    if (nLocal5 >= 5)
        return 0;
#line 1249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(hRoom);
    return sub_0000000140C98E50(2, nArg2, nLocal1, nLocal2, ptGame, (UNIT*)hRoom, 1, 0, 0, nullptr);
}
