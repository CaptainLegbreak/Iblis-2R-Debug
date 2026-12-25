// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14368E740)(void*);
typedef void* (*Fn_14368E740_1)(void*);
struct Object_14368E740;
struct Object_14368E740_1;
struct Object_14368E740_1
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x2FF];
    unsigned char n3AF;                     // 0x3AF
    char _unk0x3B0[0x7];
    unsigned char n3B7;                     // 0x3B7
};
struct Object_14368E740
{
    char _unk0x00[0x748];
    int n748;                               // 0x748
    char _unk0x74C[0x14];
    void* ap760[1];                         // 0x760
    char _unk0x768[0xA38];
    void* p11A0;                            // 0x11A0
};

extern Fn_14368E740 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_14368E740_1 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_0000000149ADD5C8[];   // 0x0000000149ADD5C8
int sub_00000001436893C0(int);   // 0x00000001436893C0
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_00000001436CE490(void*, int, void*, int);   // 0x00000001436CE490
int sub_00000001436D1F60(void*, void*, void*, void*, void*, void*);   // 0x00000001436D1F60

// 0x000000014368E740
int sub_000000014368E740(Object_14368E740* pArg1, Object_14368E740_1* pArg2, char** pArg3, char** pArg4, void** pArg5)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    if (pArg1->n748 == 2 && pArg2->n3AF)
    {
        if (*pArg3)
        {
            do
            {
                gpfn_00000001418A86E8(*pArg3);
                *pArg3 = nullptr;
            } while (0);
            nLocal1 = 1;
        }
        if (*pArg4)
        {
            do
            {
                gpfn_00000001418A86E8(*pArg4);
                *pArg4 = nullptr;
            } while (0);
            nLocal2 = 1;
        }
        pArg2->n3AF = 0;
    }
    if (pArg1->ap760[44])
    {
        gpfn_00000001418A86E8(*pArg3);
        *pArg3 = (char*)g_0000000149ADA088(pArg1->ap760[44]);
        if (!*pArg3)
            return 27;
        pArg2->n3AF = 1;
        nLocal1 = 1;
    }
    if (pArg1->ap760[45])
    {
        gpfn_00000001418A86E8(*pArg4);
        *pArg4 = (char*)g_0000000149ADA088(pArg1->ap760[45]);
        if (!*pArg4)
            return 27;
        pArg2->n3AF = 1;
        nLocal2 = 1;
    }
    if (pArg1->ap760[46])
    {
        gpfn_00000001418A86E8(*pArg5);
        *pArg5 = g_0000000149ADA088(pArg1->ap760[46]);
        if (!*pArg5)
            return 27;
    }
    pArg2->n3B7 = 0;
    if (pArg1->n748 != 0 && (!*pArg3 || !**pArg3 || !*pArg4 || !**pArg4))
    {
        unsigned char nLocal3 = 0;
        unsigned char nLocal4 = 0;
        int nLocal5 = sub_00000001436D1F60(pArg2->pA8, pArg3, pArg4, &nLocal3, &nLocal4, pArg1->ap760[20]);
        if (nLocal5 > 0)
            sub_0000000143694A40(pArg1, g_0000000149ADD5C8, pArg2->pA8);
        else if (nLocal5 < 0)
            return 27;
        else
        {
            pArg2->n3B7 = 1;
            pArg2->n3AF = 1;
            if (nLocal3)
                nLocal1 = 1;
            if (nLocal4)
                nLocal2 = 1;
        }
    }
    int nLocal6;
    if (nLocal1)
    {
        nLocal6 = sub_00000001436CE490(pArg1->p11A0, 2, *pArg3, 128);
        if (nLocal6 != 0)
            return sub_00000001436893C0(nLocal6);
    }
    if (nLocal2)
    {
        nLocal6 = sub_00000001436CE490(pArg1->p11A0, 3, *pArg4, 128);
        if (nLocal6 != 0)
            return sub_00000001436893C0(nLocal6);
    }
    return 0;
}
