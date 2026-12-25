// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E0F8D0;
struct Object_140E0F8D0
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140E0F8D0
unsigned char sub_0000000140E0F8D0(Object_140E0F8D0* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 511)
    {
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 1) && !sub_00000001409A5180(pArg4, pArg1->n2F0, 5))
            return 1;
        if (pArg1->n11 && pArg1->n14 == 1)
        {
            if (sub_00000001409A5180(pArg4, pArg1->n2F0, 0) || sub_00000001409A5180(pArg4, pArg1->n2F0, 1))
                return 0;
            return 1;
        }
    }
    return 0;
}
