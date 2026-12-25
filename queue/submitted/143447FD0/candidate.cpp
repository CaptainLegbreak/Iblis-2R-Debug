// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140C5D660;
struct Object_143418570;
struct Object_143443090_2;
struct Object_143443090_4;
struct Object_143447FD0;
struct Object_143447FD0_1;
struct Object_143447FD0_2;
struct Object_143447FD0_3;
struct Object_143447FD0_4;
struct Object_143447FD0_5;
struct Object_143447FD0
{
    int n00;                            // 0x00
};
struct Object_143447FD0_1
{
    char _unk0x00[0x8];
    Object_143447FD0* p08;              // 0x08
    Object_143447FD0_3* p10;            // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
    unsigned char n2A;                  // 0x2A
    char _unk0x2B[0x5];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    int n40;                            // 0x40
    int n44;                            // 0x44
    void* p48;                          // 0x48
};
struct Object_143447FD0_2
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0xC];
    Object_143447FD0_4* p38;            // 0x38
};
struct Object_143447FD0_3
{
    char _unk0x00[0x8];
    Object_143447FD0_2* p08;            // 0x08
};
struct Object_143447FD0_4
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143447FD0_5
{
    long long _unk0x00[8];
};

void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
void* sub_00000001433D9210(void*, unsigned int);   // 0x00000001433D9210
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_0000000143418570(Object_143418570*, void*);   // 0x0000000143418570
char sub_0000000143442450(int);   // 0x0000000143442450
void sub_0000000143443090(Object_143443090_2*, Object_143443090_4*);   // 0x0000000143443090
void* sub_000000014344CD60(void*, void*, char);   // 0x000000014344CD60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143447FD0
void* sub_0000000143447FD0(Object_143447FD0_1* pArg1)
{
    void* pLocal2 = 0;
    if (sub_0000000143442450(pArg1->p08->n00))
    {
        return 0;
    }
    *(int*)((char*)pArg1 + 72) == 58 || (_wassert(L"fC.fChar == chColon", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0x10C6), 0);
    void* pLocal3 = pArg1->p20;
    void* pLocal4;
    if (pArg1->p10->p08->n28 <= pArg1->p10->p08->n1C)
    {
        pLocal4 = (char*)pArg1->p10->p08->p20 + pArg1->p10->p08->n28;
    }
    else
    {
        pLocal4 = ((void* (*)(void*))pArg1->p10->p08->p38->p40)(pArg1->p10->p08);
    }
    void* pLocal5 = pLocal4;
    unsigned char nLocal6 = pArg1->n28;
    unsigned char nLocal7 = pArg1->n29;
    unsigned char nLocal8 = pArg1->n2A;
    void* pLocal9 = pArg1->p30;
    void* pLocal10 = pArg1->p38;
    int nLocal11 = pArg1->n40;
    int nLocal12 = pArg1->n44;
    void* pLocal13 = pArg1->p48;
    Object_143447FD0_5 tLocal14;
    sub_0000000140C5D660((Object_140C5D660*)(&tLocal14));
    unsigned char nLocal15 = 0;
    sub_0000000143443090((Object_143443090_2*)pArg1, (Object_143443090_4*)(&pArg1->p48));
    if (*(int*)((char*)pArg1 + 72) == 94)
    {
        nLocal15 = 1;
        sub_0000000143443090((Object_143443090_2*)pArg1, (Object_143443090_4*)(&pArg1->p48));
    }
    char nLocal16 = 0;
    for (;;)
    {
        sub_00000001433D9210(&tLocal14, *(int*)((char*)pArg1 + 72));
        sub_0000000143443090((Object_143443090_2*)pArg1, (Object_143443090_4*)(&pArg1->p48));
        if ((char)(*(unsigned char*)((char*)pArg1 + 76)) || *(int*)((char*)pArg1 + 72) == -1)
        {
            break;
        }
        if (*(int*)((char*)pArg1 + 72) == 58)
        {
            sub_0000000143443090((Object_143443090_2*)pArg1, (Object_143443090_4*)(&pArg1->p48));
            if (*(int*)((char*)pArg1 + 72) == 93)
            {
                nLocal16 = 1;
            }
            break;
        }
    }
    if (nLocal16)
    {
        pLocal2 = sub_000000014344CD60(pArg1, &tLocal14, (char)nLocal15);
    }
    else
    {
        pArg1->p20 = pLocal3;
        pArg1->n28 = nLocal6;
        pArg1->n29 = nLocal7;
        pArg1->n2A = nLocal8;
        pArg1->p30 = pLocal9;
        pArg1->p38 = pLocal10;
        pArg1->n40 = nLocal11;
        pArg1->n44 = nLocal12;
        pArg1->p48 = pLocal13;
        void* pLocal17 = (void*)((char*)pLocal5 - (char*)pArg1->p10->p08->p20);
        if ((long long)pLocal17 >= 0 && (long long)pLocal17 <= (long long)pArg1->p10->p08->n1C)
        {
            pArg1->p10->p08->n28 = *(int*)((char*)&pLocal17 + 0);
        }
        else
        {
            sub_0000000143418570((Object_143418570*)pArg1->p10->p08, pLocal5);
        }
    }
    void* pLocal1 = pLocal2;
    sub_00000001433DA3A0(&tLocal14);
    return pLocal1;
}
