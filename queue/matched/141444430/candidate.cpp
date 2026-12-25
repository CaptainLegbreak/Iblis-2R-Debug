// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141444430;
struct Object_141444430
{
    char _unk0x00[0x11C];
    float f11C;                             // 0x11C
    char _unk0x120[0x4];
    float f124;                             // 0x124
};

// 0x0000000141444430
float sub_0000000141444430(Object_141444430* pArg1, float fArg2)
{
    float fLocal1 = fArg2;
    if (pArg1->f11C > fLocal1 && pArg1->f124 - fLocal1 >= 6.2831855f)
        fLocal1 += 6.2831855f;
    else if (fLocal1 > pArg1->f124 && fLocal1 - pArg1->f11C >= 6.2831855f)
        fLocal1 -= 6.2831855f;
    return fLocal1;
}
