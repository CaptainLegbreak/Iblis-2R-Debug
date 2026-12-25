// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

typedef int QsortCompare(const void*, const void*);
struct Object_1442AECE0;
struct Object_1442C8630_1;
struct Object_1442C8630_2;
struct Object_1443BDD90;
struct Object_1442C9460;
struct Object_1442C9460_1;
struct Object_1442C9460_2;
struct Object_1442C9460_3;
struct Object_1442C9460_4;
struct Object_1442C9460_5;
struct Object_1442C9460_6;
struct Object_1442C9460_7;
struct Object_1442C9460_8;
struct Object_1442C9460_9;
struct Object_1442C9460_8;
struct Object_1442C9460_8;
struct Object_1442C9460_12;
struct Object_1442C9460_13;
struct Object_1442C9460_14;
struct Object_1442C9460_15;
struct Object_1442C9460_16;
struct Object_1442C9460_17;
struct Object_1442C9460_9
{
    long long _unk0x00[3];
};
struct Object_1442C9460
{
    char _unk0x00[0x25C];
    int n25C;                           // 0x25C
    char _unk0x260[0x10];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x45EF];
    void* p4860;                        // 0x4860
    void* p4868;                        // 0x4868
    Object_1442C9460_9 a4870[1];
    unsigned char n4888;                // 0x4888
    char _unk0x4889[0x5E7];
    int n4E70;                          // 0x4E70
    int n4E74;                          // 0x4E74
    char _unk0x4E78[0x40];
    int n4EB8;                          // 0x4EB8
};
struct Object_1442C9460_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x363];
    int n364;                           // 0x364
    char _unk0x368[0xE14];
    unsigned char n117C;                // 0x117C
    char _unk0x117D[0x33BB];
    int n4538;                          // 0x4538
    int n453C;                          // 0x453C
    int n4540;                          // 0x4540
    char _unk0x4544[0x3C];
    void* p4580;                        // 0x4580
    void* p4588;                        // 0x4588
};
struct Object_1442C9460_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
};
struct Object_1442C9460_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1442C9460_4
{
    long long _unk0x00[2042];
};
struct Object_1442C9460_5
{
    long long _unk0x00[77];
};
struct Object_1442C9460_6
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x33AF];
    unsigned char n3400;                // 0x3400
    char _unk0x3401[0x187];
    void* p3588;                        // 0x3588
};
struct Object_1442C9460_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1442C9460_8
{
    void* _unk0x00[3];
};
struct Object_1442C9460_12
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1442C9460_13
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
};
struct Object_1442C9460_14
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1442C9460_15
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1442C9460_16
{
    void* p00;                          // 0x00
};
struct Object_1442C9460_17
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

extern char g_0000000149CAB010[];   // 0x0000000149CAB010
extern char g_0000000149CAB038[];   // 0x0000000149CAB038
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);
void sub_00000001442AECE0(Object_1442AECE0*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA5A0(void*);   // 0x00000001442BA5A0
void* sub_00000001442C05F0();   // 0x00000001442C05F0
int sub_00000001442C22E0(int);   // 0x00000001442C22E0
void sub_00000001442C8630(Object_1442C8630_2*, void*, void*, int, int, Object_1442C8630_1*);   // 0x00000001442C8630
void sub_00000001442C9090(void*, void*);   // 0x00000001442C9090
void* sub_00000001442C9420(void*, void*);   // 0x00000001442C9420
void* sub_00000001443BDD90(Object_1443BDD90*);   // 0x00000001443BDD90
void sub_00000001443C17B0(void*, void*, int);   // 0x00000001443C17B0

// 0x00000001442C9460
void* sub_00000001442C9460(Object_1442C9460* pArg1, void* pArg2, void* pArg3)
{
    Object_1442C9460_1* pLocal1 = (Object_1442C9460_1*)(&pArg1->n270);
    Object_1442C9460_3* pLocal2 = (Object_1442C9460_3*)sub_00000001442C05F0();
    void* pLocal3 = 0;
    int nLocal4 = sub_00000001442C22E0(pLocal1->n364);
    int nLocal5 = 1 << pLocal1->n453C;
    int nLocal6 = 1 << pLocal1->n4540;
    int nLocal7 = pArg1->n4EB8 < nLocal5 ? pArg1->n4EB8 : nLocal5;
    nLocal5 <= 64 || (_wassert(L"tile_cols <= (1 << 6)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decodeframe.c", 0x628), 0);
    nLocal6 == 1 || (_wassert(L"tile_rows == 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decodeframe.c", 0x629), 0);
    int nLocal9;
    if (!pArg1->n4E70)
    {
        int nLocal8 = pArg1->n4EB8;
        do
        {
            pArg1->p4860 = sub_00000001442BA5A0((void*)((long long)nLocal8 * 48));
            if (!pArg1->p4860)
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pLocal1->n00), 2, g_0000000149CAB010);
            }
        } while (false);
        nLocal9 = 0;
        for (; nLocal9 < nLocal8; ++nLocal9)
        {
            void* pLocal10 = (Object_1442C9460_2*)pArg1->p4860 + nLocal9;
            ++pArg1->n4E70;
            ((void (*)(void*))pLocal2->p00)(pLocal10);
            if (nLocal9 < nLocal8 - 1 && !((int (*)(void*))pLocal2->p08)(pLocal10))
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pLocal1->n00), 1, g_0000000149CAB038);
            }
        }
    }
    nLocal9 = 0;
    for (; nLocal9 < nLocal7; ++nLocal9)
    {
        Object_1442C9460_7* pLocal11 = (Object_1442C9460_7*)((Object_1442C9460_2*)pArg1->p4860 + nLocal9);
        Object_1442C9460_6* pLocal12 = (Object_1442C9460_6*)((Object_1442C9460_4*)pArg1->p4868 + (nLocal9 + pArg1->n4E74));
        ((void (*)(void*))pLocal2->p10)(pLocal11);
        *(Object_1442C9460_5*)(&pLocal12->n3400) = *(Object_1442C9460_5*)pArg1;
        pLocal12->p3588 = pLocal1->n4538 ? 0 : &pLocal12->n50;
        pLocal11->p10 = (void*)sub_00000001442C9090;
        pLocal11->p18 = pLocal12;
        pLocal11->p20 = pArg1;
    }
    memset(pLocal1->p4588, 0, (long long)nLocal4 * 6);
    memset(pLocal1->p4580, 0, (long long)nLocal4);
    sub_00000001443BDD90((Object_1443BDD90*)pLocal1);
    sub_00000001442C8630((Object_1442C8630_2*)pArg1, pArg2, pArg3, nLocal5, nLocal6, (Object_1442C8630_1*)pArg1->a4870);
    qsort(pArg1->a4870, (long long)nLocal5, 24, (QsortCompare*)sub_00000001442C9420);
    if (nLocal7 == nLocal5)
    {
        Object_1442C9460_8 tLocal13;
        tLocal13 = *(Object_1442C9460_8*)(&pArg1->a4870[0]);
        memcpy(pArg1->a4870, &pArg1->n4888, (long long)(nLocal5 - 1) * 24);
        *(Object_1442C9460_8*)(&pArg1->a4870[nLocal5 - 1]) = tLocal13;
    }
    else
    {
        int nLocal14 = 0;
        int nLocal15 = nLocal5 - 2;
        while (nLocal14 < nLocal15)
        {
            Object_1442C9460_8 tLocal16;
            tLocal16 = *(Object_1442C9460_8*)(&pArg1->a4870[nLocal14]);
            *(Object_1442C9460_8*)(&pArg1->a4870[nLocal14]) = *(Object_1442C9460_8*)(&pArg1->a4870[nLocal15]);
            *(Object_1442C9460_8*)(&pArg1->a4870[nLocal15]) = tLocal16;
            nLocal14 += 2;
            nLocal15 -= 2;
        }
    }
    if (!pLocal1->n4538)
    {
        nLocal9 = 0;
        for (; nLocal9 < nLocal7; ++nLocal9)
        {
            Object_1442C9460_12* pLocal17 = (Object_1442C9460_12*)((Object_1442C9460_2*)pArg1->p4860)[nLocal9].p18;
            memset(&pLocal17->n50, 0, 0x33A8);
        }
    }
    int nLocal18 = nLocal5 / nLocal7;
    int nLocal19 = nLocal5 % nLocal7;
    int nLocal20 = 0;
    nLocal9 = 0;
    for (; nLocal9 < nLocal7; ++nLocal9)
    {
        int nLocal21 = nLocal18 + (nLocal19 + nLocal9) / nLocal7;
        Object_1442C9460_13* pLocal22 = (Object_1442C9460_13*)((Object_1442C9460_2*)pArg1->p4860 + nLocal9);
        Object_1442C9460_14* pLocal23 = (Object_1442C9460_14*)pLocal22->p18;
        pLocal23->n08 = nLocal20;
        pLocal23->n0C = nLocal20 + nLocal21 - 1;
        pLocal23->p00 = pArg3;
        nLocal20 += nLocal21;
        pLocal22->n28 = 0;
        if (nLocal9 == nLocal7 - 1)
        {
            pLocal23->n0C == nLocal5 - 1 || (_wassert(L"tile_data->buf_end == tile_cols - 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decodeframe.c", 0x68D), 0);
            ((void (*)(void*))pLocal2->p20)(pLocal22);
        }
        else
        {
            ((void (*)(void*))pLocal2->p18)(pLocal22);
        }
    }
    for (; nLocal9 > 0; --nLocal9)
    {
        Object_1442C9460_15* pLocal24 = (Object_1442C9460_15*)((Object_1442C9460_2*)pArg1->p4860 + (nLocal9 - 1));
        Object_1442C9460_16* pLocal25 = (Object_1442C9460_16*)pLocal24->p18;
        pArg1->n25C |= !((int (*)(void*))pLocal2->p10)(pLocal24);
        if (!pLocal3)
        {
            pLocal3 = pLocal25->p00;
        }
    }
    if (!pLocal1->n4538)
    {
        nLocal9 = 0;
        for (; nLocal9 < nLocal7; ++nLocal9)
        {
            Object_1442C9460_17* pLocal26 = (Object_1442C9460_17*)((Object_1442C9460_2*)pArg1->p4860)[nLocal9].p18;
            sub_00000001443C17B0(&pLocal1->n117C, &pLocal26->n50, 1);
        }
    }
    pLocal3 || pArg1->n25C || (_wassert(L"bit_reader_end || pbi->mb.corrupted", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decodeframe.c", 0x6A9), 0);
    return pLocal3;
}
