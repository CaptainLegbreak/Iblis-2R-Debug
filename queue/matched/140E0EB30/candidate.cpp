// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E0EB30;
struct Object_140E0EB30
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140E0EB30
unsigned char sub_0000000140E0EB30(Object_140E0EB30* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    *pArg5 = 0;
    if (sub_00000001409A5180(pArg4, 35, 1) || sub_00000001409A5180(pArg4, 35, 13))
    {
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 5))
        {
            *pArg5 = 4;
            return 1;
        }
        else
        {
            *pArg5 = 3;
            return 1;
        }
    }
    if (!pArg1->n11)
        return 1;
    if (sub_00000001409A5180(pArg4, 35, 0))
        return 1;
    if (sub_00000001409A5180(pArg4, 35, 14))
    {
        *pArg5 = 12;
        return 1;
    }
    if (pArg1->n14 < 5)
    {
        *pArg5 = pArg1->n13;
        return 1;
    }
    return 1;
}
