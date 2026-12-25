// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E13790;
struct Object_140E13790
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
int sub_0000000140E13790(Object_140E13790*, void*);   // 0x0000000140E13790

// 0x0000000140E13840
bool sub_0000000140E13840(Object_140E13790* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    *pArg5 = 0;
    if (sub_00000001409A5180(pArg4, 37, 0))
        return true;
    if (sub_00000001409A5180(pArg4, 37, 1) || sub_00000001409A5180(pArg4, 37, 13))
    {
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 8) && !sub_00000001409A5180(pArg4, pArg1->n2F0, 9))
        {
            *pArg5 = 6;
            return true;
        }
        else if (!sub_00000001409A5180(pArg4, pArg1->n2F0, 8))
        {
            *pArg5 = 5;
            return true;
        }
        else
            *pArg5 = 13;
        return true;
    }
    if (!pArg1->n11)
        return true;
    if (sub_0000000140E13790(pArg1, pArg2))
    {
        *pArg5 = 4;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 37, 14))
    {
        *pArg5 = 12;
        return true;
    }
    if (pArg1->n14 < 5)
    {
        *pArg5 = pArg1->n13;
        return true;
    }
    return true;
}
