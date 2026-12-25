// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443AFB40_1;
struct Object_1443EC170;
struct Object_1443AFC80;
struct Object_1443AFC80_1;
struct Object_1443AFC80_2;
struct Object_1443AFC80_1
{
    void* _unk0x00[6];
};
struct Object_1443AFC80
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                // 0x12C0
    char _unk0x12C1[0xBB3];
    int n1E74;                          // 0x1E74
    char _unk0x1E78[0x166C];
    int n34E4;                          // 0x34E4
    char _unk0x34E8[0x38];
    Object_1443AFC80_1 a3520[9];
    char _unk0x36D0[0x1C];
    unsigned int n36EC;                 // 0x36EC
    long long a36F0[9];
    int a3738[13];
    int n376C;                          // 0x376C
    char _unk0x3770[0xA0];
    void* p3810;                        // 0x3810
    void* p3818;                        // 0x3818
};
struct Object_1443AFC80_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

extern char g_0000000149CAF518[];   // 0x0000000149CAF518
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001443AC290(void*, int);   // 0x00000001443AC290
int sub_00000001443AC300(void*);   // 0x00000001443AC300
int sub_00000001443AFB40(Object_1443AFB40_1*, long long, long long, void*, long long, int, int);   // 0x00000001443AFB40
int sub_00000001443EC170(Object_1443EC170*, long long, int, void*, void*);   // 0x00000001443EC170

// 0x00000001443AFC80
void sub_00000001443AFC80(Object_1443AFC80* pArg1, void* pArg2)
{
    Object_1443AFC80_2* pLocal1 = (Object_1443AFC80_2*)(&pArg1->a3520[0]);
    void* pLocal2 = (void*)(pArg1->a36F0[0] + (unsigned long long)(unsigned int)pArg1->a3738[0]);
    int nLocal3 = sub_00000001443AC290(&pArg1->a3520[8], 2);
    if (!sub_00000001443AC300(&pArg1->a3520[8]))
    {
        pArg1->n34E4 = nLocal3;
    }
    unsigned int nLocal4 = 1 << pArg1->n34E4;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < pArg1->n36EC; ++nLocal5)
    {
        unsigned int nLocal6 = pArg1->a3738[nLocal5];
        void* pLocal7 = (void*)(pArg1->a36F0[nLocal5] + (unsigned long long)nLocal6);
        if (!nLocal5)
        {
            void* pLocal8 = (char*)((char*)pArg2 - pArg1->a36F0[0]) + (nLocal4 - 1) * 3;
            nLocal6 -= *(int*)((char*)&pLocal8 + 0);
            if (nLocal6 > 0)
            {
                pArg1->a3738[0] = *(int*)((char*)&pLocal8 + 0);
                ++nLocal5;
                pArg1->a36F0[nLocal5] = pArg1->a36F0[0] + (unsigned long long)(unsigned int)pArg1->a3738[0];
            }
        }
        while (nLocal6 > 0)
        {
            void* pLocal9 = (void*)(unsigned long long)(unsigned int)sub_00000001443AFB40((Object_1443AFB40_1*)pArg1, (long long)pArg2, pArg1->a36F0[nLocal5], pLocal2, (long long)pLocal7, nLocal5 - 1, nLocal4);
            pArg1->a3738[nLocal5] = *(int*)((char*)&pLocal9 + 0);
            nLocal6 -= *(int*)((char*)&pLocal9 + 0);
            nLocal5 <= nLocal4 || (_wassert(L"fragment_idx <= num_token_partitions", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp8\\decoder\\decodeframe.c", 771), 0);
            if (nLocal6 > 0)
            {
                ++nLocal5;
                pArg1->a36F0[nLocal5] = pArg1->a36F0[nLocal5 - 1] + (long long)pLocal9;
            }
        }
    }
    pArg1->n36EC = nLocal4 + 1;
    unsigned int nLocal10 = 1;
    for (; nLocal10 < pArg1->n36EC; ++nLocal10)
    {
        if (sub_00000001443EC170((Object_1443EC170*)pLocal1, pArg1->a36F0[nLocal10], pArg1->a3738[nLocal10], pArg1->p3810, pArg1->p3818))
        {
            sub_00000001442AECE0(&pArg1->n12C0, 2, g_0000000149CAF518, nLocal10);
        }
        pLocal1 = (Object_1443AFC80_2*)(&pLocal1->n30);
    }
    if (pArg1->n376C > nLocal4 - 1)
    {
        pArg1->n376C = nLocal4 - 1;
    }
    if (pArg1->n376C > pArg1->n1E74 - 1)
    {
        pArg1->n1E74 > 0 || (_wassert(L"pbi->common.mb_rows > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp8\\decoder\\decodeframe.c", 802), 0);
        pArg1->n376C = pArg1->n1E74 - 1;
    }
}
