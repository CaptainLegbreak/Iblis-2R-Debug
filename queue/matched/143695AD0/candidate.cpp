// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143695AD0)(void*, int, void*, void*);
struct Object_143694BA0;
struct Object_143695AD0;
struct Object_143695AD0_1;
struct Object_143695AD0_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};
struct Object_143695AD0
{
    char _unk0x00[0x3E8];
    Object_143695AD0_1* p3E8;               // 0x3E8
};
struct Object_143694BA0
{
    char _unk0x00[0x18];
    Object_143695AD0* p18;                  // 0x18
    char _unk0x20[0x144];
    int n164;                               // 0x164
    char _unk0x168[0x90];
    void* p1F8;                             // 0x1F8
    char _unk0x200[0x8];
    void* p208;                             // 0x208
    char _unk0x210[0x48];
    Fn_143695AD0 p258;                      // 0x258
    Fn_143695AD0 p260;                      // 0x260
};

extern char g_0000000149ADDA78[];   // 0x0000000149ADDA78
extern char g_0000000149ADDAB0[];   // 0x0000000149ADDAB0
extern char g_0000000149ADDAD8[];   // 0x0000000149ADDAD8
void sub_0000000143672BE0(void*, unsigned char);   // 0x0000000143672BE0
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_0000000143695970(void*, int, void*, void*);   // 0x0000000143695970

// 0x0000000143695AD0
int sub_0000000143695AD0(Object_143694BA0* pArg1, int nArg2, long long nArg3, long long nArg4)
{
    Object_143695AD0* pLocal1 = pArg1->p18;
    Fn_143695AD0 pLocal2 = nullptr;
    Fn_143695AD0 pLocal3 = nullptr;
    long long nLocal4 = nArg3;
    long long nLocal5 = nArg4;
    if (nLocal5 == 0)
        return 0;
    if (pArg1->n164 & 0x10)
        return sub_0000000143695970(pArg1, nArg2, (void*)nLocal4, (void*)nLocal5);
    if (nArg2 & 1)
        pLocal3 = pArg1->p258;
    if (nArg2 & 2 && (pArg1->p260 || pArg1->p208))
        pLocal2 = pArg1->p260 ? pArg1->p260 : pArg1->p258;
    while (nLocal5 != 0)
    {
        long long nLocal6 = (unsigned long long)nLocal5 <= 0x4000 ? nLocal5 : 0x4000;
        if (pLocal3)
        {
            sub_0000000143672BE0(pArg1, 1);
            long long nLocal7 = (long long)pLocal3((void*)nLocal4, 1, (void*)nLocal6, pArg1->p1F8);
            sub_0000000143672BE0(pArg1, 0);
            if (nLocal7 == 0x10000001)
            {
                if (pLocal1->p3E8->n84 & 0x10)
                {
                    sub_0000000143694BA0(pArg1, g_0000000149ADDA78);
                    return 23;
                }
                return sub_0000000143695970(pArg1, nArg2, (void*)nLocal4, (void*)nLocal5);
            }
            if (nLocal7 != nLocal6)
            {
                sub_0000000143694BA0(pArg1, g_0000000149ADDAB0);
                return 23;
            }
        }
        nLocal4 += nLocal6;
        nLocal5 -= nLocal6;
    }
    if (pLocal2)
    {
        nLocal4 = nArg3;
        nLocal5 = nArg4;
        sub_0000000143672BE0(pArg1, 1);
        long long nLocal8 = (long long)pLocal2((void*)nLocal4, 1, (void*)nLocal5, pArg1->p208);
        sub_0000000143672BE0(pArg1, 0);
        if (nLocal8 == 0x10000001)
            return sub_0000000143695970(pArg1, 2, (void*)nLocal4, (void*)nLocal5);
        if (nLocal8 != nLocal5)
        {
            sub_0000000143694BA0(pArg1, g_0000000149ADDAD8);
            return 23;
        }
    }
    return 0;
}
