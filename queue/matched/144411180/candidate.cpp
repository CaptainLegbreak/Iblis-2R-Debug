// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144415960;
struct Object_144415960_1;
struct Object_144415960_2;
struct Object_144415CA0;
struct Object_144415CA0_1;
struct Object_144411180;
struct Object_144411180_1;
struct Object_144411180
{
    long long _unk0x00[32];
};
struct Object_144411180_1
{
    void* _unk0x00[32];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000144314630(void*, void*, int);   // 0x0000000144314630
void sub_0000000144415960(Object_144415960_1*, Object_144415960*, Object_144415960_2*, int);   // 0x0000000144415960
void sub_0000000144415A10(void*, void*, void*, int);   // 0x0000000144415A10
void sub_0000000144415CA0(Object_144415CA0*, Object_144415CA0_1*);   // 0x0000000144415CA0
void sub_000000014441E670(void*, void*);   // 0x000000014441E670
void sub_000000014441E6B0(void*, void*);   // 0x000000014441E6B0

// 0x0000000144411180
void sub_0000000144411180(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    switch (nArg4)
    {
    case 0:
        sub_0000000144314630(pArg1, pArg2, nArg3);
        return;
    case 1:
        Object_144411180 tLocal1;
        Object_144411180_1 tLocal2;
        sub_0000000144415960((Object_144415960_1*)pArg1, (Object_144415960*)(&tLocal1), (Object_144415960_2*)(&tLocal2), nArg3);
        sub_000000014441E6B0(&tLocal1, &tLocal2);
        sub_0000000144415CA0((Object_144415CA0*)(&tLocal1), (Object_144415CA0_1*)(&tLocal2));
        sub_000000014441E670(&tLocal1, &tLocal2);
        sub_0000000144415A10(pArg2, &tLocal1, &tLocal2, 16);
        return;
    case 2:
        sub_0000000144415960((Object_144415960_1*)pArg1, (Object_144415960*)(&tLocal1), (Object_144415960_2*)(&tLocal2), nArg3);
        sub_000000014441E670(&tLocal1, &tLocal2);
        sub_0000000144415CA0((Object_144415CA0*)(&tLocal1), (Object_144415CA0_1*)(&tLocal2));
        sub_000000014441E6B0(&tLocal1, &tLocal2);
        sub_0000000144415A10(pArg2, &tLocal1, &tLocal2, 16);
        return;
    case 3:
        sub_0000000144415960((Object_144415960_1*)pArg1, (Object_144415960*)(&tLocal1), (Object_144415960_2*)(&tLocal2), nArg3);
        sub_000000014441E6B0(&tLocal1, &tLocal2);
        sub_0000000144415CA0((Object_144415CA0*)(&tLocal1), (Object_144415CA0_1*)(&tLocal2));
        sub_000000014441E6B0(&tLocal1, &tLocal2);
        sub_0000000144415A10(pArg2, &tLocal1, &tLocal2, 16);
        return;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\x86\\vp9_dct_intrin_sse2.c", 0x7FB), 0);
    }
}
