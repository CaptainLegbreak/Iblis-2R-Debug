// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EABE50;
struct Object_140EABE50_1;
struct Object_140EABE50_1
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140EABE50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140EABE50
bool sub_0000000140EABE50(Object_140EABE50_1* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    if (!sub_00000001409A5180(pArg4, 7, 0))
    {
        *pArg5 = 0;
        return true;
    }
    Object_140EABE50* pLocal1 = (Object_140EABE50*)(&pArg1->n20);
    if (pLocal1->n10)
    {
        *pArg5 = pLocal1->n14;
        return true;
    }
    *pArg5 = 0;
    if (sub_00000001409A5180(pArg4, 14, 0))
        return true;
    if (sub_00000001409A5180(pArg4, 14, 3) == 1)
    {
        *pArg5 = 5;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 14, 4) == 1)
    {
        *pArg5 = 6;
        return true;
    }
    if (!pArg1->n11)
        return true;
    if (sub_00000001409A5180(pArg4, 14, 5) == 1)
    {
        *pArg5 = pArg1->n13;
        return true;
    }
    if (pArg1->n14 < 3)
    {
        *pArg5 = pArg1->n13;
        return true;
    }
    *pArg5 = 12;
    return true;
}
