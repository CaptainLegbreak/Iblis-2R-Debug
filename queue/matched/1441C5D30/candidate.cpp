// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C5620;
struct Object_1441C5A50_1;
struct Object_1441C65C0;
struct Object_1441C6950;
struct Object_1441C6B80_1;
struct Object_1441C6B80_2;
struct Object_1441C6E70_1;
struct Object_1441C6E70_2;
struct Object_1441C7360;
struct Object_1441C7360_2;
struct Object_1441CF2B0_1;
struct Object_1441CF3A0;
struct Object_1441C5D30;
struct Object_1441C5D30_1;
struct Object_1441C5D30_2;
struct Object_1441C5D30_3;
struct Object_1441C5D30_4;
struct Object_1441C5D30_5;
struct Object_1441C5D30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    void* p30;                          // 0x30
    char _unk0x38[0x30];
    void* p68;                          // 0x68
    char _unk0x70[0x8];
    void* p78;                          // 0x78
    char _unk0x80[0x158];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x37];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x77];
    unsigned char n290;                 // 0x290
    char _unk0x291[0xAF];
    int a340[130];
    unsigned long long n548;            // 0x548
    char _unk0x550[0xAB8];
    int n1008;                          // 0x1008
    char _unk0x100C[0x4];
    int n1010;                          // 0x1010
    char _unk0x1014[0xAAC];
    void* p1AC0;                        // 0x1AC0
};
struct Object_1441C5D30_1
{
    Object_1441C5D30_3* p00;            // 0x00
    Object_1441C5D30* p08;              // 0x08
};
struct Object_1441C5D30_2
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x10];
    void* p40;                          // 0x40
    char _unk0x48[0x5C];
    unsigned int nA4;                   // 0xA4
    void* pA8;                          // 0xA8
};
struct Object_1441C5D30_3
{
    int n00;                            // 0x00
};
struct Object_1441C5D30_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1441C5D30_5
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

extern unsigned int g_0000000148A23BB4;   // 0x0000000148A23BB4
extern unsigned int g_0000000148A23CD8;   // 0x0000000148A23CD8
extern unsigned int g_0000000148A23CDC;   // 0x0000000148A23CDC
extern unsigned int g_0000000148A23CE0;   // 0x0000000148A23CE0
extern char g_000000014B88EA80[];   // 0x000000014B88EA80
extern "C" int memcmp(const void*, const void*, unsigned long long);
extern "C" void free(void*);
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
int sub_00000001441C4890(Object_1441C5620*, long long*);   // 0x00000001441C4890
int sub_00000001441C5A50(Object_1441C5A50_1*, void*);   // 0x00000001441C5A50
int sub_00000001441C65C0(Object_1441C65C0*, int, int);   // 0x00000001441C65C0
int sub_00000001441C6950(Object_1441C6950*, int, unsigned int);   // 0x00000001441C6950
int sub_00000001441C6B80(Object_1441C6B80_1*, Object_1441C6B80_2*);   // 0x00000001441C6B80
int sub_00000001441C6E70(Object_1441C6E70_1*, Object_1441C6E70_2*);   // 0x00000001441C6E70
int sub_00000001441C7360(Object_1441C7360*, Object_1441C7360_2*);   // 0x00000001441C7360
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF2B0(Object_1441CF2B0_1*, unsigned int);   // 0x00000001441CF2B0
int sub_00000001441CF3A0(Object_1441CF3A0*, unsigned long long, unsigned int);   // 0x00000001441CF3A0

// 0x00000001441C5D30
int sub_00000001441C5D30(Object_1441C5D30_1* pArg1)
{
    int nLocal1;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, g_0000000148A23CD8))
    {
        return 0;
    }
    int nLocal2 = nLocal1 != 0;
    unsigned int nLocal3;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal3, g_0000000148A23CDC))
    {
        return 0;
    }
    int nLocal4;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal4, g_0000000148A23CE0))
    {
        return 0;
    }
    if (!nLocal3)
    {
        if (!sub_00000001441C65C0((Object_1441C65C0*)pArg1, nLocal2, nLocal4))
        {
            return 0;
        }
        pArg1->p08->n1D8 = 1;
        if (!memcmp(&pArg1->p08->n218, g_000000014B88EA80, 16))
        {
            pArg1->p08->n1008 = 0;
        }
        if (!pArg1->p08->n1010 && pArg1->p08->a340[0] && pArg1->p08->p30)
        {
            ((void (*)(void*, void*, void*))pArg1->p08->p30)(pArg1, &pArg1->p08->n1E0, pArg1->p08->p68);
        }
    }
    else
    {
        if (nLocal3 == 3)
        {
            if (!sub_00000001441C6950((Object_1441C6950*)pArg1, nLocal2, nLocal4))
            {
                return 0;
            }
            pArg1->p08->n1DC = 1;
            if (!pArg1->p08->n1010 && pArg1->p08->a340[3] && pArg1->p08->p30)
            {
                ((void (*)(void*, void*, void*))pArg1->p08->p30)(pArg1, &pArg1->p08->n290, pArg1->p08->p68);
            }
        }
        else
        {
            int nLocal5 = !pArg1->p08->a340[nLocal3];
            unsigned int nLocal6 = nLocal4;
            Object_1441C5D30_2 tLocal7;
            tLocal7.n04 = nLocal2;
            tLocal7.n00 = nLocal3;
            tLocal7.n08 = nLocal4;
            if (nLocal3 == 2)
            {
                if (!sub_00000001441CF3A0((Object_1441CF3A0*)(*(long long*)((char*)(&pArg1->p08->n00) + 120)), (unsigned long long)(&tLocal7.p10), g_0000000148A23BB4 / 8))
                {
                    return 0;
                }
                if (nLocal6 < g_0000000148A23BB4 / 8)
                {
                    pArg1->p00->n00 = 8;
                    return 0;
                }
                nLocal6 -= g_0000000148A23BB4 / 8;
                if (pArg1->p08->n548 > 0 && sub_00000001441C5A50((Object_1441C5A50_1*)pArg1, &tLocal7.p10))
                {
                    nLocal5 = !nLocal5;
                }
            }
            if (nLocal5)
            {
                if (!sub_00000001441CF2B0((Object_1441CF2B0_1*)pArg1->p08->p78, nLocal6))
                {
                    return 0;
                }
            }
            else
            {
                switch (nLocal3)
                {
                case 1:
                    if (!sub_00000001441CF2B0((Object_1441CF2B0_1*)pArg1->p08->p78, nLocal6))
                    {
                        return 0;
                    }
                    break;
                case 2:
                    if (nLocal6 > 0)
                    {
                        tLocal7.p18 = sub_0000000143AE6080((unsigned long long)nLocal6);
                        if (!tLocal7.p18)
                        {
                            pArg1->p00->n00 = 8;
                            return 0;
                        }
                        if (!sub_00000001441CF3A0((Object_1441CF3A0*)pArg1->p08->p78, (unsigned long long)tLocal7.p18, nLocal6))
                        {
                            return 0;
                        }
                    }
                    else
                    {
                        tLocal7.p18 = 0;
                    }
                    break;
                case 4:
                    if (!sub_00000001441C6B80((Object_1441C6B80_1*)pArg1, (Object_1441C6B80_2*)(&tLocal7.p10)))
                    {
                        return 0;
                    }
                    break;
                case 5:
                    if (!sub_00000001441C6E70((Object_1441C6E70_1*)pArg1, (Object_1441C6E70_2*)(&tLocal7.p10)))
                    {
                        return 0;
                    }
                    break;
                case 6:
                    if (!sub_00000001441C7360((Object_1441C7360*)pArg1, (Object_1441C7360_2*)(&tLocal7.p10)))
                    {
                        return 0;
                    }
                    break;
                case 0:
                case 3:
                    break;
                default:
                    if (nLocal6 > 0)
                    {
                        tLocal7.p10 = sub_0000000143AE6080((unsigned long long)nLocal6);
                        if (!tLocal7.p10)
                        {
                            pArg1->p00->n00 = 8;
                            return 0;
                        }
                        if (!sub_00000001441CF3A0((Object_1441CF3A0*)pArg1->p08->p78, (unsigned long long)tLocal7.p10, nLocal6))
                        {
                            return 0;
                        }
                        break;
                    }
                    tLocal7.p10 = 0;
                }
                if (!pArg1->p08->n1010 && pArg1->p08->p30)
                {
                    ((void (*)(void*, void*, void*))pArg1->p08->p30)(pArg1, &tLocal7, pArg1->p08->p68);
                }
                switch (nLocal3)
                {
                case 1:
                    break;
                case 2:
                    if (tLocal7.p18)
                    {
                        free(tLocal7.p18);
                    }
                    break;
                    unsigned int nLocal8;
                case 4:
                {
                    if (tLocal7.p18)
                    {
                        free(tLocal7.p18);
                    }
                    if ((unsigned int)(*(int*)((char*)&tLocal7 + 32)) > 0)
                    {
                        nLocal8 = 0;
                        for (; nLocal8 < (unsigned int)(*(int*)((char*)&tLocal7 + 32)); ++nLocal8)
                        {
                            if (((Object_1441C5D30_4*)tLocal7.p28)[nLocal8].p08)
                            {
                                free(((Object_1441C5D30_4*)tLocal7.p28)[nLocal8].p08);
                            }
                        }
                    }
                    if (tLocal7.p28)
                    {
                        free(tLocal7.p28);
                    }
                    break;
                }
                case 5:
                {
                    if (tLocal7.nA4 > 0)
                    {
                        nLocal8 = 0;
                        for (; nLocal8 < tLocal7.nA4; ++nLocal8)
                        {
                            if (((Object_1441C5D30_5*)tLocal7.pA8)[nLocal8].p20)
                            {
                                free(((Object_1441C5D30_5*)tLocal7.pA8)[nLocal8].p20);
                            }
                        }
                    }
                    if (tLocal7.pA8)
                    {
                        free(tLocal7.pA8);
                    }
                    break;
                }
                case 6:
                    if (tLocal7.p18)
                    {
                        free(tLocal7.p18);
                    }
                    if (tLocal7.p20)
                    {
                        free(tLocal7.p20);
                    }
                    if (tLocal7.p40)
                    {
                        free(tLocal7.p40);
                    }
                    break;
                case 0:
                case 3:
                default:
                    if (tLocal7.p10)
                    {
                        free(tLocal7.p10);
                    }
                }
            }
        }
    }
    if (nLocal2)
    {
        if (!sub_00000001441C4890((Object_1441C5620*)pArg1, (long long*)(&pArg1->p08->p1AC0)))
        {
            pArg1->p08->p1AC0 = 0;
        }
        pArg1->p00->n00 = 2;
    }
    return 1;
}
