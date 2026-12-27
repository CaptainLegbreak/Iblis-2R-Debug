// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140BE5C40)(void*, void*, int, void*, float, short, short);
struct D2GameStrc;
struct Object_140BE5C40_1;
struct UNIT;
struct Object_140BE5C40_1
{
    char _unk0x00[0x10];
    Fn_140BE5C40 p10;                       // 0x10
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

extern Object_140BE5C40_1 g_0000000145D15E70[];   // 0x0000000145D15E70
// iblis: differs the types here are placeholders, and the code is the same
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409FF140(void*);   // 0x00000001409FF140
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BE7DA0(void*, void*, int, void*, int);   // 0x0000000140BE7DA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BE5C40
int sub_0000000140BE5C40(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4, float fArg5, unsigned short nArg6, unsigned short nArg7)
{
    int nLocal1 = 0;
    nLocal1 = sub_0000000140BE7DA0(pArg1, pArg2, nArg3, nullptr, 0);
    if (nLocal1 != 0)
        return nLocal1;
    if (sub_00000001409FF140(pArg2))
        STATLIST_SetUnitStat(pArg2, 183, pArg1->nFrame, 0);
    Object_140BE5C40_1* pLocal2 = &g_0000000145D15E70[nArg3];
    pLocal2->p10(pArg1, pArg2, nArg3, pArg4, fArg5, nArg6, nArg7);
    return nLocal1;
}
