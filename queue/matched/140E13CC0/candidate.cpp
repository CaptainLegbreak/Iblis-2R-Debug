// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E13CC0;
struct Object_140E13CC0
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140E13CC0
unsigned char sub_0000000140E13CC0(Object_140E13CC0* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    *pArg5 = 0;
    if (sub_00000001409A5180(pArg4, 38, 0))
        return 1;
    if (sub_00000001409A5180(pArg4, 38, 1) || sub_00000001409A5180(pArg4, 38, 13))
    {
        if (!sub_00000001409A5180(pArg4, 38, 4))
            *pArg5 = 4;
        else
            *pArg5 = 5;
        return 1;
    }
    if (!pArg1->n11)
        return 1;
    if (sub_00000001409A5180(pArg4, 38, 14))
    {
        *pArg5 = 12;
        return 1;
    }
    if (pArg1->n14 < 4)
    {
        *pArg5 = pArg1->n13;
        return 1;
    }
    return 1;
}
