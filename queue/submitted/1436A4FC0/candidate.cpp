// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436A4FC0)(void*, void*, void*);
struct Object_1436A4FC0;
struct Object_1436A4FC0_1;
struct Object_1436A4FC0_2;
struct Object_1436A4FC0_2
{
    char _unk0x00[0x164];
    int n164;                               // 0x164
};
struct Object_1436A4FC0_1
{
    char _unk0x00[0x58];
    Fn_1436A4FC0 p58;                       // 0x58
};
struct Object_1436A4FC0
{
    char _unk0x00[0x3E8];
    Object_1436A4FC0_1* p3E8;               // 0x3E8
    char _unk0x3F0[0x18];
    void* p408;                             // 0x408
    void* p410;                             // 0x410
};

// 0x00000001436A4FC0
int sub_00000001436A4FC0(Object_1436A4FC0_2* pArg1, Object_1436A4FC0* pArg2, void** pArg3)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    if (pArg2->p3E8->p58)
        return pArg2->p3E8->p58(pArg1, pArg2, pArg3);
    if ((pArg1->n164 & 0x15) == 1)
    {
        do
        {
        } while (0);
        nLocal1 |= 1 << nLocal2;
        pArg3[(unsigned long long)nLocal2] = pArg2->p408;
    }
    if ((pArg1->n164 & 0x2A) == 2)
    {
        if (pArg2->p408 != pArg2->p410 || nLocal1 == 0)
        {
            if (nLocal1 != 0)
                ++nLocal2;
            do
            {
            } while (0);
            pArg3[(unsigned long long)nLocal2] = pArg2->p410;
        }
        nLocal1 |= 1 << nLocal2 + 16;
    }
    return nLocal1;
}
