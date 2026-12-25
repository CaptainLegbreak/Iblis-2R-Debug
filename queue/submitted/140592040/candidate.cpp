// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140592040;
struct Object_140592040_1;
struct Object_140592040_2;
struct Object_140592040_2
{
    char _unk0x00[0x8];
    Object_140592040* p08;                  // 0x08
};
struct Object_140592040_1
{
    char _unk0x00[0x8];
    Object_140592040_2* p08;                // 0x08
};
struct Object_140592040
{
    Object_140592040* p00;                  // 0x00
    Object_140592040* p08;                  // 0x08
    Object_140592040* p10;                  // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
};

// 0x0000000140592040
void sub_0000000140592040(Object_140592040_1* pArg1, Object_140592040* pArg2)
{
    Object_140592040* pLocal1 = pArg2->p10;
    pArg2->p10 = pLocal1->p00;
    if (!pLocal1->p00->c19)
        pLocal1->p00->p08 = pArg2;
    pLocal1->p08 = pArg2->p08;
    if (pArg2 == pArg1->p08->p08)
        pArg1->p08->p08 = pLocal1;
    else if (pArg2 == pArg2->p08->p00)
        pArg2->p08->p00 = pLocal1;
    else
        pArg2->p08->p10 = pLocal1;
    pLocal1->p00 = pArg2;
    pArg2->p08 = pLocal1;
}
