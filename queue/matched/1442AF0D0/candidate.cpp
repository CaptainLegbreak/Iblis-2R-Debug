// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1442AF0D0)(void*, int, void*);
struct Object_1442AF0D0;
struct Object_1442AF0D0_1;
struct Object_1442AF0D0_1
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1442AF0D0
{
    char _unk0x00[0x28];
    Fn_1442AF0D0 p28;                       // 0x28
};

// 0x00000001442AF0D0
int sub_00000001442AF0D0(Object_1442AF0D0* pArg1, void* pArg2, int nArg3, Object_1442AF0D0_1* pArg4)
{
    int nLocal1;
    if (!pArg1 || !pArg2 || nArg3 == 0 || !pArg4 || (unsigned long long)pArg4->n00 < 16)
        nLocal1 = 8;
    else
    {
        pArg4->n04 = 0;
        pArg4->n08 = 0;
        nLocal1 = pArg1->p28(pArg2, nArg3, pArg4);
    }
    return nLocal1;
}
