// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1431FFD60)(void*, int, int, int, void*);
struct Object_1431FFD60;
struct Object_1431FFD60_1;
struct Object_1432000F0;
struct Object_1431FFD60_1
{
    char _unk0x00[0x90];
    Fn_1431FFD60 p90;                       // 0x90
};
struct Object_1431FFD60
{
    char _unk0x00[0x18];
    Object_1431FFD60_1* p18;                // 0x18
};
struct Object_1432000F0
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
    char _unk0x14[0x7C];
    Object_1431FFD60* p90;                  // 0x90
};

int sub_00000001431FFE80(void*, unsigned int, int, int, void*);   // 0x00000001431FFE80
int sub_00000001432000F0(Object_1432000F0*, int*, int, int);   // 0x00000001432000F0

// 0x00000001431FFD60
int sub_00000001431FFD60(Object_1432000F0* pArg1, unsigned int nArg2, int nArg3, void* pArg4)
{
    if (!pArg1)
        return 35;
    if (!pArg4)
        return 6;
    if (nArg2 >= pArg1->n10)
        return 16;
    Fn_1431FFD60 pLocal1 = pArg1->p90->p18->p90;
    if (pLocal1 && (nArg3 & 3 || (nArg3 >> 16 & 0xF) == 1))
    {
        int nLocal2 = pLocal1(pArg1, nArg2, 1, nArg3, pArg4);
        if (nLocal2 == 0)
            return sub_00000001432000F0(pArg1, (int*)pArg4, 1, nArg3);
        if ((nLocal2 & 0xFF) != 7)
            return nLocal2;
    }
    return sub_00000001431FFE80(pArg1, nArg2, 1, nArg3, pArg4);
}
