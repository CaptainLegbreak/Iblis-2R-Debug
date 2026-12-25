// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143522950;
struct Object_143527040;
struct Object_1435287D0;
struct Object_143522950
{
    int n00;                                // 0x00
    int _unk0x04;
    Object_1435287D0* p08;                  // 0x08
    void* p10;                              // 0x10
    Object_1435287D0* p18;                  // 0x18
    int n20;                                // 0x20
    int _unk0x24;
};

extern unsigned int g_000000014820EBA0[];   // 0x000000014820EBA0
extern int g_000000014820EED4[];   // 0x000000014820EED4
int sub_00000001435226A0(void*, int);   // 0x00000001435226A0
int sub_00000001435228F0(void*);   // 0x00000001435228F0
int sub_0000000143522D50(void*);   // 0x0000000143522D50
int sub_0000000143522DA0(void*);   // 0x0000000143522DA0
void sub_00000001435230F0(void*, void*, void*, void*, void*);   // 0x00000001435230F0
void sub_0000000143523180(void*, void*, void*, void*, void*);   // 0x0000000143523180
void sub_0000000143523740(Object_1435287D0*, void*, int);   // 0x0000000143523740
void sub_0000000143523A10(Object_1435287D0*, void*, int);   // 0x0000000143523A10
int sub_0000000143523EC0(void*, void*);   // 0x0000000143523EC0
void sub_0000000143523F90(void*, void*, void*, void*);   // 0x0000000143523F90
void sub_00000001435240A0(void*, void*, void*, void*, void*);   // 0x00000001435240A0
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0
void sub_00000001435288D0(void*);   // 0x00000001435288D0

// 0x0000000143522950
int sub_0000000143522950(void* pArg1, Object_143527040* pArg2)
{
    int nLocal1 = 0;
    Object_143522950 tLocal2;
    tLocal2.p08 = (Object_1435287D0*)sub_0000000143527040(pArg2, &nLocal1);
    Object_1435287D0* pLocal3 = (Object_1435287D0*)sub_0000000143527040(pArg2, &nLocal1);
    void* pLocal4 = sub_0000000143527040(pArg2, &nLocal1);
    void* pLocal5 = sub_0000000143527040(pArg2, &nLocal1);
    int nLocal6 = 1;
    sub_00000001435288D0(pArg1);
    if (sub_0000000143522D50(pArg1))
        nLocal6 = 0;
    else if (!(sub_0000000143526BE0(pArg1, 0) & 1))
        nLocal6 = 0;
    unsigned int nLocal7 = 0;
    for (; nLocal6 != 0 && (unsigned long long)nLocal7 < 171; ++nLocal7)
    {
        void* pLocal8;
        if ((pLocal8 = (void*)(unsigned long long)g_000000014820EBA0[(unsigned long long)nLocal7]) < (void*)0x100000000)
        {
            sub_0000000143523F90(pLocal4, &tLocal2, pArg1, (void*)(unsigned long long)g_000000014820EBA0[(unsigned long long)nLocal7]);
            if (tLocal2.n00 == 0 && !sub_00000001435228F0(pLocal4))
                nLocal6 = 0;
        }
        else
        {
            tLocal2.p10 = pLocal5;
            tLocal2.p18 = pLocal3;
            sub_00000001435226A0(tLocal2.p10, g_000000014820EBA0[(unsigned long long)nLocal7]);
            sub_00000001435240A0(pLocal4, tLocal2.p18, pArg1, tLocal2.p10, pArg2);
            if (sub_0000000143522D50(tLocal2.p18) && !sub_00000001435228F0(pLocal4))
                nLocal6 = 0;
        }
    }
    sub_0000000143523A10(tLocal2.p08, pArg1, 1);
    sub_0000000143526A90(pLocal3, tLocal2.p08);
    int nLocal9 = sub_0000000143522DA0(pLocal3);
    if (nLocal9 != 0)
        sub_0000000143523740(pLocal3, pLocal3, nLocal9);
    tLocal2.n20 = 6;
    nLocal7 = 0;
    for (; nLocal6 != 0 && nLocal7 < 6; ++nLocal7)
    {
        sub_00000001435226A0(pLocal5, g_000000014820EBA0[(unsigned long long)nLocal7]);
        if (sub_0000000143523EC0(pLocal5, pArg1) >= 0)
            break;
        sub_0000000143523180(pLocal4, pLocal5, pLocal3, pArg1, pArg2);
        if (sub_00000001435228F0(pLocal4))
            continue;
        int nLocal10 = 0;
        while (sub_0000000143523EC0(pLocal4, tLocal2.p08))
        {
            ++nLocal10;
            if (nLocal10 == nLocal9)
            {
                nLocal6 = 0;
                break;
            }
            sub_00000001435230F0(pLocal4, pLocal4, pLocal4, pArg1, pArg2);
            if (sub_00000001435228F0(pLocal4))
            {
                nLocal6 = 0;
                break;
            }
        }
    }
    nLocal7 = 0;
    for (; nLocal6 != 0 && (unsigned long long)nLocal7 < 1; ++nLocal7)
    {
        sub_00000001435226A0(pLocal5, g_000000014820EED4[(unsigned long long)nLocal7]);
        sub_0000000143523180(pLocal4, pLocal5, pArg1, pArg1, pArg2);
        if (sub_0000000143523EC0(pLocal4, pLocal5))
            nLocal6 = 0;
    }
    sub_00000001435273B0(pArg2, nLocal1);
    return nLocal6;
}
