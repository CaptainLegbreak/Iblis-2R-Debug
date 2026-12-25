// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef unsigned short (*Fn_143242920)(int);
struct Object_143242920;
struct Object_143242920
{
    char _unk0x00[0x20];
    unsigned int n20;                       // 0x20
    char _unk0x24[0x4B4];
    unsigned short* p4D8;                   // 0x4D8
    char _unk0x4E0[0xC08];
    Fn_143242920* p10E8;                    // 0x10E8
};

// 0x0000000143242920
int sub_0000000143242920(Object_143242920* pArg1, int nArg2)
{
    if (!pArg1->p4D8)
        return -1;
    if (nArg2 < 0 || nArg2 > 255)
        return -1;
    Fn_143242920* pLocal1 = pArg1->p10E8;
    unsigned short nLocal2 = (*pLocal1)(nArg2);
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n20; ++nLocal3)
    {
        if (pArg1->p4D8[(unsigned long long)nLocal3] == nLocal2)
            return nLocal3;
    }
    return -1;
}
