// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143718C90;
struct Object_143718C90_1;
struct Object_143718C90_2;
struct Object_143718C90_3;
struct Object_143718C90_4;
struct Object_143718C90
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_143718C90_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143718C90_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143718C90_4
{
    long long _unk0x00[32];
};
struct Object_143718C90_3
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int a24[27];
    Object_143718C90_4 a90[1];
};

extern char g_0000000149AE7B48[];   // 0x0000000149AE7B48
extern char g_0000000149AE8168[];   // 0x0000000149AE8168
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143718C90
void sub_0000000143718C90(Object_143718C90_3* pArg1, Object_143718C90* pArg2, int nArg3, int nArg4)
{
    Object_143718C90_2* pLocal1 = (Object_143718C90_2*)pArg2->p18;
    Object_143718C90_1* pLocal2 = (Object_143718C90_1*)pArg2->p10;
    pLocal1 && g_0000000149AE7B48 || (_wassert(L"prev && \"prev_free field can not be null\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 580), 0);
    pLocal2 && g_0000000149AE8168 || (_wassert(L"next && \"next_free field can not be null\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 581), 0);
    pLocal2->p18 = pLocal1;
    pLocal1->p10 = pLocal2;
    if ((void*)((long long*)(&pArg1->a90[nArg3]))[nArg4] == pArg2)
    {
        ((long long*)(&pArg1->a90[nArg3]))[nArg4] = (long long)pLocal2;
        if ((void*)pLocal2 == pArg1)
        {
            pArg1->a24[nArg3] &= ~(1 << nArg4);
            if (!pArg1->a24[nArg3])
            {
                pArg1->n20 &= ~(1 << nArg3);
            }
        }
    }
}
