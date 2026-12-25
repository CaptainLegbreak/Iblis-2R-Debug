// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E14D30;
struct Object_140E14D30
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140E14D30
unsigned char sub_0000000140E14D30(Object_140E14D30* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 512)
    {
        if (pArg1->n14 == 1)
        {
            if (!sub_00000001409A5180(pArg4, 37, 0) && !sub_00000001409A5180(pArg4, 37, 1))
                return 0;
            if (sub_00000001409A5180(pArg4, pArg1->n2F0, 0) || sub_00000001409A5180(pArg4, pArg1->n2F0, 1))
                return 0;
            return 1;
        }
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 13) && !sub_00000001409A5180(pArg4, 38, 4))
            return 1;
    }
    return 0;
}
