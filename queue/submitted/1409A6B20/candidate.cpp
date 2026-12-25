// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A6B20;
struct Object_1409A6B20_1;
struct Object_1409A6B20_1
{
    char _unk0x00[0x888];
    Object_1409A6B20* p888;                 // 0x888
};
struct Object_1409A6B20
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x193];
    Object_1409A6B20* p1B8;                 // 0x1B8
    char _unk0x1C0[0x38];
    int n1F8;                               // 0x1F8
};

int sub_0000000140A2B880(void*, int, int);   // 0x0000000140A2B880

// 0x00000001409A6B20
int sub_00000001409A6B20(Object_1409A6B20_1* pArg1, int nArg2, int nArg3)
{
    Object_1409A6B20* pLocal1 = pArg1->p888;
    while (pLocal1)
    {
        if (sub_0000000140A2B880(&pLocal1->n24, nArg2, nArg3))
            return pLocal1->n1F8;
        pLocal1 = pLocal1->p1B8;
    }
    return 0;
}
