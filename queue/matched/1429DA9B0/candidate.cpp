// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

typedef int QsortCompare(const void*, const void*);
struct Object_1429DB530_3;
struct Object_1429DB890;
struct Object_1429DB890_1;
struct Object_1429DB950;
struct Object_1429DB950_1;
struct Object_1429DA9B0;
struct Object_1429DA9B0_1;
struct Object_1429DA9B0_2;
struct Object_1429DA9B0_1;
struct Object_1429DA9B0
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
};
struct Object_1429DA9B0_1
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    unsigned short n04;                 // 0x04
    unsigned short _unk0x06;
    void* p08;                          // 0x08
};
struct Object_1429DA9B0_2
{
    void* _unk0x00[2];
};

void* sub_00000001429DB530(void*, Object_1429DB530_3*, int, int);   // 0x00000001429DB530
int sub_00000001429DB890(Object_1429DB890*, Object_1429DB890_1*);   // 0x00000001429DB890
int sub_00000001429DB950(Object_1429DB950*, Object_1429DB950_1*);   // 0x00000001429DB950
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);

// 0x00000001429DA9B0
int sub_00000001429DA9B0(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 1;
    int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        ((Object_1429DA9B0*)pArg2)[nLocal2].n0C = nLocal2;
    }
    qsort(pArg2, (long long)nArg3, 16, (QsortCompare*)sub_00000001429DB890);
    nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        if (!((Object_1429DA9B0*)pArg2)[nLocal2].n04 || !((Object_1429DA9B0*)pArg2)[nLocal2].n06)
        {
            ((Object_1429DA9B0*)pArg2)[nLocal2].n0A = 0;
            ((Object_1429DA9B0*)pArg2)[nLocal2].n08 = 0;
        }
        else
        {
            Object_1429DA9B0_1 tLocal4;
            Object_1429DA9B0_2 tLocal3;
            tLocal4 = *(Object_1429DA9B0_1*)sub_00000001429DB530(&tLocal3, (Object_1429DB530_3*)pArg1, ((Object_1429DA9B0*)pArg2)[nLocal2].n04, ((Object_1429DA9B0*)pArg2)[nLocal2].n06);
            if (tLocal4.p08)
            {
                ((Object_1429DA9B0*)pArg2)[nLocal2].n08 = tLocal4.n00;
                ((Object_1429DA9B0*)pArg2)[nLocal2].n0A = tLocal4.n04;
            }
            else
            {
                ((Object_1429DA9B0*)pArg2)[nLocal2].n0A = 0xFFFF;
                ((Object_1429DA9B0*)pArg2)[nLocal2].n08 = 0xFFFF;
            }
        }
    }
    qsort(pArg2, (long long)nArg3, 16, (QsortCompare*)sub_00000001429DB950);
    nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        ((Object_1429DA9B0*)pArg2)[nLocal2].n0C = ((Object_1429DA9B0*)pArg2)[nLocal2].n08 != 0xFFFF || ((Object_1429DA9B0*)pArg2)[nLocal2].n0A != 0xFFFF;
        if (!((Object_1429DA9B0*)pArg2)[nLocal2].n0C)
        {
            nLocal1 = 0;
        }
    }
    return nLocal1;
}
