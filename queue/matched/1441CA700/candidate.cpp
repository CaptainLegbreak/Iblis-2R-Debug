

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C47A0;
struct Object_1441C47F0;
struct Object_1441C4830;
struct Object_1441C4EC0_1;
struct Object_1441C5110_1;
struct Object_1441C5620;
struct Object_1441CA700;
struct Object_1441CA700_1;
struct Object_1441CA700_2;
struct Object_1441CA700_3;
struct Object_1441CA700_4;
struct Object_1441CA700
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x58];
    void* p68;                          // 0x68
    char _unk0x70[0x160];
    void* p1D0;                         // 0x1D0
    char _unk0x1D8[0x4];
    int n1DC;                           // 0x1DC
    char _unk0x1E0[0x10];
    unsigned int n1F0;                  // 0x1F0
    int n1F4;                           // 0x1F4
    int n1F8;                           // 0x1F8
    unsigned int n1FC;                  // 0x1FC
    char _unk0x200[0x4];
    int n204;                           // 0x204
    int n208;                           // 0x208
    char _unk0x20C[0x94];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0xD6F];
    int n1010;                          // 0x1010
    char _unk0x1014[0x7C];
    unsigned int n1090;                 // 0x1090
    char _unk0x1094[0x14];
    void* p10A8;                        // 0x10A8
    char _unk0x10B0[0xA10];
    void* p1AC0;                        // 0x1AC0
    void* p1AC8;                        // 0x1AC8
    int n1AD0;                          // 0x1AD0
};
struct Object_1441CA700_1
{
    Object_1441CA700_4* p00;            // 0x00
    Object_1441CA700* p08;              // 0x08
};
struct Object_1441CA700_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1441CA700_3
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned int n10;                   // 0x10
    int _unk0x14;
};
struct Object_1441CA700_4
{
    int n00;                            // 0x00
};

extern void* g_0000000148A23BC8;   // 0x0000000148A23BC8
void* sub_00000001441C47A0(Object_1441C47A0*);   // 0x00000001441C47A0
int sub_00000001441C47F0(Object_1441C47F0**);   // 0x00000001441C47F0
int sub_00000001441C4830(Object_1441C4830**);   // 0x00000001441C4830
int sub_00000001441C4890(Object_1441C5620*, long long*);   // 0x00000001441C4890
int sub_00000001441C4EC0(Object_1441C4EC0_1*);   // 0x00000001441C4EC0
int sub_00000001441C5110(Object_1441C5110_1*);   // 0x00000001441C5110

// 0x00000001441CA700
int sub_00000001441CA700(Object_1441CA700_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p08->p1AC0;
    long long nLocal2 = -1;
    int nLocal3 = 1;
    void* pLocal4 = sub_00000001441C47A0((Object_1441C47A0*)pArg1);
    unsigned int nLocal5 = pArg1->p08->n1F0;
    int nLocal6 = pArg1->p08->n1F4;
    unsigned int nLocal7 = pArg1->p08->n1FC;
    int nLocal8 = pArg1->p08->n1F8;
    int nLocal9 = sub_00000001441C47F0((Object_1441C47F0**)pArg1);
    int nLocal10 = sub_00000001441C4830((Object_1441C4830**)pArg1);
    Object_1441CA700_2* pLocal11 = pArg1->p08->n1DC ? (Object_1441CA700_2*)(&pArg1->p08->n2A0) : 0;
    if (!nLocal9)
    {
        nLocal9 = pArg1->p08->n204;
    }
    if (!nLocal10)
    {
        nLocal10 = pArg1->p08->n208;
    }
    unsigned int nLocal12;
    if (nLocal7 > 0)
    {
        nLocal12 = (nLocal7 + nLocal8) / 2 + 1;
    }
    else
    {
        if (nLocal5 == nLocal6 && nLocal5 > 0)
        {
            nLocal12 = nLocal5 * nLocal9 * nLocal10 / 8 + 64;
        }
        else
        {
            nLocal12 = (unsigned int)(nLocal9 * 0x1000 * nLocal10) / 8 + 64;
        }
    }
    long long nLocal13 = (long long)pLocal1;
    void* pLocal14 = 0;
    long long nLocal15 = (long long)pArg2;
    unsigned long long nLocal16 = pLocal4 > (void*)0 ? (unsigned long long)pLocal4 : (unsigned long long)pArg3;
    if (pLocal11)
    {
        void* pLocal17 = (void*)nLocal13;
        void* pLocal18 = (void*)nLocal15;
        void* pLocal19 = pLocal14;
        void* pLocal20 = (void*)nLocal16;
        int nLocal21 = pLocal11->n00 - 1;
        for (; nLocal21 >= 0; --nLocal21)
        {
            if (((Object_1441CA700_3*)pLocal11->p08)[nLocal21].p00 != g_0000000148A23BC8 && ((Object_1441CA700_3*)pLocal11->p08)[nLocal21].n10 > 0 && (pLocal4 <= (void*)0 || ((Object_1441CA700_3*)pLocal11->p08)[nLocal21].p00 < pLocal4) && ((Object_1441CA700_3*)pLocal11->p08)[nLocal21].p00 <= pArg3)
            {
                break;
            }
        }
        if (nLocal21 >= 0)
        {
            pLocal17 = (char*)pLocal1 + ((Object_1441CA700_3*)pLocal11->p08)[nLocal21].n08;
            pLocal19 = ((Object_1441CA700_3*)pLocal11->p08)[nLocal21].p00;
        }
        nLocal21 = 0;
        for (; nLocal21 < pLocal11->n00; ++nLocal21)
        {
            if (((Object_1441CA700_3*)pLocal11->p08)[nLocal21].p00 != g_0000000148A23BC8 && ((Object_1441CA700_3*)pLocal11->p08)[nLocal21].n10 > 0 && (pLocal4 <= (void*)0 || ((Object_1441CA700_3*)pLocal11->p08)[nLocal21].p00 < pLocal4) && ((Object_1441CA700_3*)pLocal11->p08)[nLocal21].p00 > pArg3)
            {
                break;
            }
        }
        if (nLocal21 < pLocal11->n00)
        {
            pLocal18 = (char*)pLocal1 + ((Object_1441CA700_3*)pLocal11->p08)[nLocal21].n08;
            pLocal20 = ((Object_1441CA700_3*)pLocal11->p08)[nLocal21].p00;
        }
        if (pLocal18 >= pLocal17)
        {
            nLocal13 = (long long)pLocal17;
            nLocal15 = (long long)pLocal18;
            pLocal14 = pLocal19;
            nLocal16 = (unsigned long long)pLocal20;
        }
    }
    if ((void*)nLocal16 == pLocal14)
    {
        ++nLocal16;
    }
    pArg1->p08->p1AC8 = pArg3;
    while (true)
    {
        if (pLocal14 >= (void*)nLocal16 || (unsigned long long)nLocal13 > (unsigned long long)nLocal15)
        {
            pArg1->p00->n00 = 6;
            return 0;
        }
        nLocal2 = nLocal13 + (long long)((double)(long long)((char*)pArg3 - (char*)pLocal14) / (double)((long long)nLocal16 - (long long)pLocal14) * (double)(nLocal15 - nLocal13)) - (unsigned long long)nLocal12;
        if (nLocal2 >= nLocal15)
        {
            nLocal2 = nLocal15 - 1;
        }
        if (nLocal2 < nLocal13)
        {
            nLocal2 = nLocal13;
        }
        if (((int (*)(void*, void*, void*))pArg1->p08->p08)(pArg1, (void*)nLocal2, pArg1->p08->p68))
        {
            pArg1->p00->n00 = 6;
            return 0;
        }
        if (!sub_00000001441C4EC0((Object_1441C4EC0_1*)pArg1))
        {
            return 0;
        }
        pArg1->p08->n1AD0 = 0;
        if (!sub_00000001441C5110((Object_1441C5110_1*)pArg1))
        {
            pArg1->p00->n00 = 6;
            return 0;
        }
        if (!pArg1->p08->n1010)
        {
            break;
        }
        void* pLocal22 = pArg1->p08->p10A8;
        if (!pArg1->p08->p1D0 || ((void*)(&((char*)pLocal22)[pArg1->p08->n1090]) >= (void*)nLocal16 && !nLocal3))
        {
            if (nLocal2 == nLocal13)
            {
                pArg1->p00->n00 = 6;
                return 0;
            }
            nLocal12 = nLocal12 ? nLocal12 << 1 : 16;
            continue;
        }
        nLocal3 = 0;
        if (pLocal22 < pLocal14)
        {
            pArg1->p00->n00 = 6;
            return 0;
        }
        if (pArg3 < pLocal22)
        {
            nLocal16 = (unsigned long long)(&((char*)pLocal22)[pArg1->p08->n1090]);
            if (!sub_00000001441C4890((Object_1441C5620*)pArg1, &nLocal15))
            {
                pArg1->p00->n00 = 6;
                return 0;
            }
            nLocal12 = (unsigned int)((unsigned long long)(nLocal15 - nLocal2 << 1) / 3 + 16);
        }
        else
        {
            pLocal14 = &((char*)pLocal22)[pArg1->p08->n1090];
            if (!sub_00000001441C4890((Object_1441C5620*)pArg1, &nLocal13))
            {
                pArg1->p00->n00 = 6;
                return 0;
            }
            nLocal12 = (unsigned int)((unsigned long long)(nLocal13 - nLocal2 << 1) / 3 + 16);
        }
    }
    return 1;
}
