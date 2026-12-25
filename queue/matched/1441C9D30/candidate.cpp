// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1441C9D30)(void*, void*, int, int);
struct Object_1441C9D30;
struct Object_1441C9D30_1;
struct Object_1441D3570;
struct Object_1441C9D30_1
{
    char _unk0x00[0x60];
    Fn_1441C9D30 p60;                       // 0x60
    char _unk0x68[0x10];
    void* p78;                              // 0x78
    char _unk0x80[0x4D8];
    unsigned int n558;                      // 0x558
};
struct Object_1441C9D30
{
    int* p00;                               // 0x00
    Object_1441C9D30_1* p08;                // 0x08
};
struct Object_1441D3570
{
    unsigned int* p00;                      // 0x00
    unsigned int* p08;                      // 0x08
};

extern int g_0000000148A23AA0;   // 0x0000000148A23AA0
extern int g_0000000148A23AA4;   // 0x0000000148A23AA4
extern int g_0000000148A23AA8;   // 0x0000000148A23AA8
extern unsigned int g_0000000148A23AAC;   // 0x0000000148A23AAC
extern unsigned int g_0000000148A23AB0;   // 0x0000000148A23AB0
void sub_00000001441CA680(void*, int);   // 0x00000001441CA680
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF050(void*, int*, int);   // 0x00000001441CF050
int sub_00000001441D3570(Object_1441D3570*, unsigned int);   // 0x00000001441D3570

// 0x00000001441C9D30
int sub_00000001441C9D30(Object_1441C9D30* pArg1, unsigned int nArg2, unsigned int nArg3, Object_1441D3570* pArg4, int* pArg5, int nArg6)
{
    unsigned int nLocal1 = 1 << nArg3;
    unsigned int nLocal2 = nArg3 > 0 ? pArg1->p08->n558 >> nArg3 : pArg1->p08->n558 - nArg2;
    int nLocal3 = nArg6 != 0 ? g_0000000148A23AA4 : g_0000000148A23AA0;
    unsigned int nLocal4 = nArg6 != 0 ? g_0000000148A23AB0 : g_0000000148A23AAC;
    if (nArg3 == 0)
    {
        if (pArg1->p08->n558 < nArg2)
        {
            sub_00000001441CA680(pArg1, 0);
            *pArg1->p00 = 2;
            return 1;
        }
    }
    else if (nLocal2 < nArg2)
    {
        sub_00000001441CA680(pArg1, 0);
        *pArg1->p00 = 2;
        return 1;
    }
    if (!sub_00000001441D3570(pArg4, nArg3 < 6 ? 6 : nArg3))
    {
        *pArg1->p00 = 8;
        return 0;
    }
    unsigned int nLocal5 = 0;
    for (unsigned int nLocal6 = 0; nLocal6 < nLocal1; ++nLocal6)
    {
        unsigned int nLocal7;
        if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal7, nLocal3))
            return 0;
        pArg4->p00[(unsigned long long)nLocal6] = nLocal7;
        unsigned int nLocal8;
        if (nLocal7 < nLocal4)
        {
            pArg4->p08[(unsigned long long)nLocal6] = 0;
            nLocal8 = nArg3 != 0 && nLocal6 <= 0 ? nLocal2 - nArg2 : nLocal2;
            if (!pArg1->p08->p60(pArg1->p08->p78, &pArg5[(unsigned long long)nLocal5], nLocal8, nLocal7))
                return 0;
            nLocal5 += nLocal8;
        }
        else
        {
            if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal7, g_0000000148A23AA8))
                return 0;
            pArg4->p08[(unsigned long long)nLocal6] = nLocal7;
            nLocal8 = nArg3 != 0 && nLocal6 <= 0 ? nArg2 : 0;
            for (; nLocal8 < nLocal2; ++nLocal8, ++nLocal5)
            {
                int nLocal9;
                if (!sub_00000001441CF050(pArg1->p08->p78, &nLocal9, nLocal7))
                    return 0;
                pArg5[(unsigned long long)nLocal5] = nLocal9;
            }
        }
    }
    return 1;
}
