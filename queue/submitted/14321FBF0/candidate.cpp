// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14321FBF0;
struct Object_14321FBF0_1;
struct Object_14321FBF0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int n14;                                // 0x14
};
struct Object_14321FBF0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x1E8];
    int n204;                               // 0x204
    char _unk0x208[0x8];
    int n210;                               // 0x210
    char _unk0x214[0x4];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x27];
    unsigned int n240;                      // 0x240
    unsigned int n244;                      // 0x244
    Object_14321FBF0_1* p248;               // 0x248
    char _unk0x250[0x10];
    unsigned int n260;                      // 0x260
};

bool sub_000000014321F7A0(void*);   // 0x000000014321F7A0

// 0x000000014321FBF0
void sub_000000014321FBF0(Object_14321FBF0* pArg1, unsigned int* pArg2)
{
    if (pArg1->n204 == 3)
    {
        pArg1->n18 = 156;
        return;
    }
    Object_14321FBF0_1* pLocal1 = pArg1->p248;
    Object_14321FBF0_1* pLocal2 = &pLocal1[(unsigned long long)pArg1->n240];
    unsigned int nLocal3 = pArg2[0];
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        if (pLocal1->n0C == nLocal3)
            break;
    }
    if (pLocal1 == pLocal2)
    {
        if (pArg1->n240 >= pArg1->n244)
        {
            pArg1->n18 = 140;
            return;
        }
        ++pArg1->n240;
    }
    if (nLocal3 > 0xFFFF)
    {
        pArg1->n18 = 140;
        return;
    }
    pLocal1->n00 = pArg1->n204;
    pLocal1->n0C = (unsigned short)nLocal3;
    pLocal1->n04 = pArg1->n210 + 1;
    pLocal1->n10 = 1;
    pLocal1->n11 = 0;
    pLocal1->n14 = 0;
    if (nLocal3 > pArg1->n260)
        pArg1->n260 = (unsigned short)nLocal3;
    while (!sub_000000014321F7A0(pArg1))
    {
        switch (Byte(pArg1->n218))
        {
        case Byte(44):
        case Byte(137):
            pArg1->n18 = 137;
            return;
        case Byte(45):
            pLocal1->n08 = pArg1->n210;
            return;
        }
    }
}
