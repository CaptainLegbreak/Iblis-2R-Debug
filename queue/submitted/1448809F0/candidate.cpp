// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1448809F0)(void*, int);
struct Object_1448809F0;
struct Object_1448809F0_1;
struct Object_1448809F0_1
{
    char _unk0x00[0x58];
    Fn_1448809F0 p58;                       // 0x58
};
struct Object_1448809F0
{
    Object_1448809F0_1* p00;                // 0x00
    char _unk0x08[0x20];
    unsigned char* p28;                     // 0x28
    unsigned char* p30;                     // 0x30
};

int sub_00000001403C4720(unsigned char);   // 0x00000001403C4720

// 0x00000001448809F0
int sub_00000001448809F0(Object_1448809F0* pArg1, unsigned char nArg2)
{
    if (pArg1->p28 == pArg1->p30)
    {
        Fn_1448809F0 pLocal1 = pArg1->p00->p58;
        int nLocal2 = sub_00000001403C4720(nArg2);
        return pLocal1(pArg1, nLocal2);
    }
    *pArg1->p28 = nArg2;
    ++pArg1->p28;
    return sub_00000001403C4720(nArg2);
}
