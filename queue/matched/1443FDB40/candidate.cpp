// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443FDB40;
struct Object_1443FDB40_1;
struct Object_1443FDB40_2;
struct Object_1443FDB40_3;
struct Object_1443FDB40_4;
struct Object_1443FDB40_5;
struct Object_1443FDB40_6;
struct Object_1443FDB40_7;
struct Object_1443FDB40
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
};
struct Object_1443FDB40_1
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1443FDB40_2
{
    void* _unk0x00[16];
};
struct Object_1443FDB40_3
{
    int n00;                            // 0x00
};
struct Object_1443FDB40_4
{
    void* p00;                          // 0x00
};
struct Object_1443FDB40_5
{
    void* p00;                          // 0x00
};
struct Object_1443FDB40_6
{
    int n00;                            // 0x00
};
struct Object_1443FDB40_7
{
    char _unk0x00[0xB233C];
    int nB233C;                         // 0xB233C
};

int sub_00000001443F0C00(void*);   // 0x00000001443F0C00
bool sub_00000001443F0DD0(void*, void*);   // 0x00000001443F0DD0
void sub_00000001443FB510(void*, void*, void*, void*, void*, void*, void*, int, unsigned char, unsigned char, int);   // 0x00000001443FB510
void sub_00000001444A6E30(void*, unsigned char, int);   // 0x00000001444A6E30

// 0x00000001443FDB40
int sub_00000001443FDB40(Object_1443FDB40_7* pArg1, Object_1443FDB40* pArg2, Object_1443FDB40_3* pArg3, Object_1443FDB40_4* pArg4, Object_1443FDB40_6* pArg5, Object_1443FDB40_5* pArg6, unsigned char nArg7, void* pArg8)
{
    Object_1443FDB40_1* pLocal2 = (Object_1443FDB40_1*)(&pArg2->n6150);
    void* pLocal3 = (void*)((long long*)pLocal2->p1A8)[0];
    unsigned char nLocal4 = (unsigned char)sub_00000001443F0DD0(pLocal3, &((Object_1443FDB40_2*)pLocal2)[1]);
    int nLocal5 = 0;
    int nLocal6 = 1;
    unsigned long long nLocal7 = 0;
    unsigned long long nLocal8 = 0;
    int nLocal1 = 1;
    if ((long long)pArg8 < 0)
    {
        nLocal1 = 0;
    }
    if (sub_00000001443F0C00(pLocal3) && nLocal1)
    {
        int nLocal9 = 1;
        for (; nLocal9 < 3; ++nLocal9)
        {
            sub_00000001444A6E30(pArg2, nArg7, nLocal9);
        }
    }
    pArg3->n00 = 0;
    pArg4->p00 = 0;
    pArg6->p00 = 0;
    pArg5->n00 = 1;
    int nLocal10 = 1;
    for (; nLocal10 < 3; ++nLocal10)
    {
        sub_00000001443FB510(pArg1, pArg2, &nLocal5, &nLocal7, &nLocal6, &nLocal8, pArg8, nLocal10, nArg7, nLocal4, pArg1->nB233C);
        if (nLocal5 == 0x7FFFFFFF)
        {
            nLocal1 = 0;
            break;
        }
        pArg3->n00 += nLocal5;
        pArg4->p00 = (char*)pArg4->p00 + nLocal7;
        pArg6->p00 = (char*)pArg6->p00 + nLocal8;
        pArg5->n00 &= nLocal6;
    }
    if (!nLocal1)
    {
        pArg3->n00 = 0x7FFFFFFF;
        pArg4->p00 = (void*)0x7FFFFFFFFFFFFFFFULL;
        pArg6->p00 = (void*)0x7FFFFFFFFFFFFFFFULL;
        pArg5->n00 = 0;
    }
    return nLocal1;
}
