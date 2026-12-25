// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef char (*Fn_143427A40)(void*, void*);
struct Object_143427A40;
struct Object_143427A40_1;
struct Object_143427A40_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void** p10;                             // 0x10
};
struct Object_143427A40
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void** p10;                             // 0x10
    char _unk0x18[0x8];
    Fn_143427A40 p20;                       // 0x20
};

// 0x0000000143427A40
unsigned char sub_0000000143427A40(Object_143427A40* pArg1, Object_143427A40_1* pArg2)
{
    if (pArg1->n08 != pArg2->n08)
        return 0;
    int nLocal1;
    if (!pArg1->p20)
    {
        nLocal1 = 0;
        for (; nLocal1 < pArg1->n08; ++nLocal1)
        {
            if (pArg1->p10[nLocal1] != pArg2->p10[nLocal1])
                return 0;
        }
    }
    else
    {
        nLocal1 = 0;
        for (; nLocal1 < pArg1->n08; ++nLocal1)
        {
            void* pLocal2;
            if (!(pLocal2 = &pArg2->p10[nLocal1], pArg1->p20(pLocal2, pArg1->p10[nLocal1])))
                return 0;
        }
    }
    return 1;
}
