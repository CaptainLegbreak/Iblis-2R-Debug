// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140690950;
struct Object_140690950_1;
struct Object_140690950_1
{
    char _unk0x00[0x4A4];
    int an4A4[1];                           // 0x4A4
    char _unk0x4A8[0xF9C];
    short n1444;                            // 0x1444
};
struct Object_140690950
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
    short n08;                              // 0x08
};

void* sub_0000000140690880(void*, int);   // 0x0000000140690880

// 0x0000000140690950
int sub_0000000140690950(void* pArg1, int nArg2, unsigned int nArg3, unsigned int nArg4)
{
    Object_140690950* pLocal1 = (Object_140690950*)sub_0000000140690880(pArg1, nArg3);
    if (!pLocal1)
        return 0;
    pLocal1->n00 = nArg2;
    pLocal1->n04 = (short)nArg3;
    pLocal1->n06 = (short)nArg4;
    if (nArg3 == 0)
    {
        pLocal1->n08 = -1;
        return 0;
    }
    else
    {
        pLocal1->n08 = ((Object_140690950_1*)pArg1)->n1444;
        ((Object_140690950_1*)pArg1)->n1444 = (short)(((Object_140690950_1*)pArg1)->n1444 + (short)(unsigned short)nArg3);
        return (int)(&((Object_140690950_1*)pArg1)->an4A4[pLocal1->n08]);
    }
}
