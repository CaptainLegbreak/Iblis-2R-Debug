
struct Object_143718E20;
struct Object_143718E20_1;
struct Object_143718E20_2;
struct Object_143718E20_3;
struct Object_143718E20_4;
struct Object_143718E20_1
{
    long long _unk0x00[32];
};
struct Object_143718E20
{
    unsigned char n00;
    char _unk0x01[0x1F];
    int n20;                            // 0x20
    int a24[27];
    Object_143718E20_1 a90[1];
};
struct Object_143718E20_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_143718E20_3
{
    long long _unk0x00[1];
};
struct Object_143718E20_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern char g_0000000149AE7B68[];   // 0x0000000149AE7B68
extern char g_0000000149AE84B0[];   // 0x0000000149AE84B0
extern char g_0000000149AE85F8[];   // 0x0000000149AE85F8
void* sub_0000000143718650(void*);   // 0x0000000143718650
void* sub_0000000143718940(unsigned char*, long long);   // 0x0000000143718940
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143718E20
void sub_0000000143718E20(Object_143718E20* pArg1, Object_143718E20_2* pArg2, int nArg3, int nArg4)
{
    Object_143718E20_4* pLocal1 = (Object_143718E20_4*)((long long*)(&pArg1->a90[nArg3]))[nArg4];
    pLocal1 && g_0000000149AE7B68 || (_wassert(L"current && \"free list cannot have a null entry\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 608), 0);
    pArg2 && g_0000000149AE84B0 || (_wassert(L"block && \"cannot insert a null entry into the free list\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 609), 0);
    pArg2->p10 = pLocal1;
    pArg2->p18 = &pArg1->n00;
    pLocal1->p18 = pArg2;
    sub_0000000143718650(pArg2) == sub_0000000143718940((unsigned char*)sub_0000000143718650(pArg2), 8) && g_0000000149AE85F8 || (_wassert(L"block_to_ptr(block) == align_ptr(block_to_ptr(block), ALIGN_SIZE) && \"block not aligned properly\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\tlsf\\tlsf.c", 615), 0);
    ((long long*)(&pArg1->a90[nArg3]))[nArg4] = (long long)pArg2;
    pArg1->n20 |= 1 << nArg3;
    pArg1->a24[nArg3] |= 1 << nArg4;
}
