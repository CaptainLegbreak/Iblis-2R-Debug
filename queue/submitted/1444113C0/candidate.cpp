// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444113C0;
struct Object_1444113C0
{
    long long _unk0x00[8];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443396C0(void*, void*, int);   // 0x00000001443396C0
void sub_0000000144411750(void*, void*, int);   // 0x0000000144411750
void sub_0000000144411950(void*, void*);   // 0x0000000144411950
void sub_0000000144411B70(void*);   // 0x0000000144411B70
void sub_0000000144411FF0(void*);   // 0x0000000144411FF0

// 0x00000001444113C0
void sub_00000001444113C0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    switch (nArg4)
    {
    case 0:
        sub_00000001443396C0(pArg1, pArg2, nArg3);
        return;
    case 1:
        Object_1444113C0 tLocal1;
        sub_0000000144411750(pArg1, &tLocal1, nArg3);
        sub_0000000144411FF0(&tLocal1);
        sub_0000000144411B70(&tLocal1);
        sub_0000000144411950(pArg2, &tLocal1);
        return;
    case 2:
        sub_0000000144411750(pArg1, &tLocal1, nArg3);
        sub_0000000144411B70(&tLocal1);
        sub_0000000144411FF0(&tLocal1);
        sub_0000000144411950(pArg2, &tLocal1);
        return;
    case 3:
        sub_0000000144411750(pArg1, &tLocal1, nArg3);
        sub_0000000144411FF0(&tLocal1);
        sub_0000000144411FF0(&tLocal1);
        sub_0000000144411950(pArg2, &tLocal1);
        return;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\x86\\vp9_dct_intrin_sse2.c", 178), 0);
    }
}
