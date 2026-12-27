// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14445B270;
struct Object_14445B5A0_1;
struct Object_14445B5A0_3;
struct Object_14445B5A0_5;
struct Object_14445B5A0_7;
struct Object_14445B960_1;
struct Object_14445B960_2;
struct Object_144456D60;
struct Object_144456D60_1;
struct Object_144456D60_2;
struct Object_144456D60_3;
struct Object_144456D60_4;
struct Object_144456D60_5;
struct Object_144456D60_2
{
    long long _unk0x00[8];
};
struct Object_144456D60
{
    char _unk0x00[0xB21B8];
    unsigned char nB21B8;               // 0xB21B8
    char _unk0xB21B9[0x247];
    Object_144456D60_2 aB2400[1];
};
struct Object_144456D60_1
{
    int n00;                            // 0x00
    char _unk0x04[0x8C];
    int n90;                            // 0x90
};
struct Object_144456D60_3
{
    int n00;                            // 0x00
};
struct Object_144456D60_4
{
    char _unk0x00[0x63F8];
    Object_144456D60_3* p63F8;          // 0x63F8
};
struct Object_144456D60_5
{
    int n00;                            // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int vp9_get_mvpred_var(void*, void*, void*, void*, int);   // 0x00000001444265A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014445A550(void*, void*, int, int, int, void*, void*, int, void*, void*);   // 0x000000014445A550
// iblis: differs the result is used here
int sub_000000014445A600(void*, void*, int, int, int, void*, void*, int, void*, void*);   // 0x000000014445A600
int sub_000000014445A6B0(void*, void*, int, int, int, void*, void*, int, void*, void*);   // 0x000000014445A6B0
int sub_000000014445A760(void*, void*, int, int, int, void*, void*, int, void*, void*);   // 0x000000014445A760
// iblis: differs the result is used here
int sub_000000014445A810(void*, void*, int, int, int, void*, void*, int, void*, void*);   // 0x000000014445A810
int sub_000000014445B270(Object_14445B270*, void*, void*, int, int, int, int, void*, void*, void*, int*);   // 0x000000014445B270
int sub_000000014445B5A0(Object_14445B5A0_1*, Object_14445B5A0_7*, Object_14445B5A0_3*, int, void*, void*, Object_14445B5A0_5*, int*);   // 0x000000014445B5A0
int sub_000000014445B960(Object_14445B960_1*, Object_14445B960_2*);   // 0x000000014445B960

extern unsigned char b_width_log2_lookup[];   // 0x0000000148A328D0
extern unsigned char b_height_log2_lookup[];   // 0x0000000148A328E0

// 0x0000000144456D60
int sub_0000000144456D60(Object_144456D60* pArg1, Object_144456D60_4* pArg2, unsigned char nArg3, void* pArg4, int nArg5, int nArg6, void* pArg7, void* pArg8, Object_144456D60_5* pArg9, int nArg10, int nArg11)
{
    Object_144456D60_1* pLocal2 = (Object_144456D60_1*)(&pArg1->nB21B8);
    int nLocal3 = pLocal2->n00;
    void* pLocal4 = &pArg1->aB2400[(unsigned int)nArg3];
    int nLocal1 = 0;
    if (pArg7)
    {
        ((int*)pArg7)[0] = 0x7FFFFFFF;
        ((int*)pArg7)[1] = 0x7FFFFFFF;
        ((int*)pArg7)[2] = 0x7FFFFFFF;
        ((int*)pArg7)[3] = 0x7FFFFFFF;
        ((int*)pArg7)[4] = 0x7FFFFFFF;
    }
    ++pArg2->p63F8->n00;
    switch (nLocal3)
    {
    case 6:
    {
        nLocal1 = sub_000000014445A810(pArg2, pArg4, nArg5, nArg6, 0, pArg7, pLocal4, 1, pArg8, pArg9);
        break;
    }
    case 5:
    {
        nLocal1 = sub_000000014445A760(pArg2, pArg4, nArg5, nArg6, 0, pArg7, pLocal4, 1, pArg8, pArg9);
        break;
    }
    case 2:
    {
        nLocal1 = sub_000000014445A550(pArg2, pArg4, nArg5, nArg6, 1, pArg7, pLocal4, 1, pArg8, pArg9);
        break;
    }
    case 4:
    {
        nLocal1 = sub_000000014445A6B0(pArg2, pArg4, nArg5, nArg6, 1, pArg7, pLocal4, 1, pArg8, pArg9);
        break;
    }
    case 3:
    {
        nLocal1 = sub_000000014445A600(pArg2, pArg4, nArg5, nArg6, 1, pArg7, pLocal4, 1, pArg8, pArg9);
        break;
    }
    case 1:
    {
        nLocal1 = sub_000000014445B270((Object_14445B270*)pArg1, pArg2, pArg4, nArg5, nArg6, 10 - nArg5, 1, pArg7, pLocal4, pArg8, (int*)pArg9);
        if (sub_000000014445B960((Object_14445B960_1*)pArg1, (Object_14445B960_2*)pArg2))
        {
            long long nLocal5 = (long long)pLocal2->n90;
            nLocal5 >>= 8 - (b_width_log2_lookup[(unsigned int)nArg3] + b_height_log2_lookup[(unsigned int)nArg3]);
            if ((long long)nLocal1 > nLocal5)
            {
                    int nLocal7;
                int nLocal6 = sub_000000014445B5A0((Object_14445B5A0_1*)pArg1, (Object_14445B5A0_7*)pArg2, (Object_14445B5A0_3*)pArg9, nArg6, pArg7, pLocal4, (Object_14445B5A0_5*)pArg8, &nLocal7);
                if (nLocal6 < nLocal1)
                {
                    nLocal1 = nLocal6;
                    pArg9->n00 = nLocal7;
                }
            }
        }
        break;
    }
    default:
        false || (_wassert(L"0 && \"Invalid search method.\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_mcomp.c", 0x982), 0);
    }
    if (nLocal3 != 1 && nArg11 && nLocal1 < nArg10)
    {
        nLocal1 = vp9_get_mvpred_var(pArg2, pArg9, pArg8, pLocal4, 1);
    }
    return nLocal1;
}
