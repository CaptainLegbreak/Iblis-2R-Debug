// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DE4D0;
struct Object_14349B720;
struct Object_14349B720_1;
struct Object_14349B720_2;
struct Object_14349B720_3;
struct Object_14349B720_4;
struct Object_14349B720
{
    int n00;                            // 0x00
};
struct Object_14349B720_1
{
    Object_14349B720_2* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    void* p50;                          // 0x50
    char _unk0x58[0x10];
    int n68;                            // 0x68
    char _unk0x6C[0xC];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                  // 0xB8
};
struct Object_14349B720_2
{
    int n00;                            // 0x00
    unsigned char a04[12];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x4];
    unsigned int n30;                   // 0x30
    int n34;                            // 0x34
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    unsigned int n40;                   // 0x40
};
struct Object_14349B720_3
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
    char _unk0x30[0xC];
    unsigned int n3C;                   // 0x3C
    char _unk0x40[0x4];
    unsigned int n44;                   // 0x44
};
struct Object_14349B720_4
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014349BAD0[];   // 0x000000014349BAD0
void* sub_00000001433D8EC0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D8EC0
char sub_000000014349C000(int);   // 0x000000014349C000
void sub_00000001434AF9A0(void*, void*, int, void*);   // 0x00000001434AF9A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014349B720
void sub_000000014349B720(Object_14349B720_1* pArg1, Object_14349B720_3* pArg2, Object_14349B720* pArg3)
{
    if (sub_000000014349C000(pArg3->n00))
    {
        return;
    }
    pArg1->p00 = (Object_14349B720_2*)pArg2;
    if (pArg1->p00->n00 != 0xB1A0 || pArg1->p00->a04[0] != 3)
    {
        pArg3->n00 = 3;
        return;
    }
    pArg1->nB8 = 0;
    if (pArg2->n14)
    {
        pArg1->p08 = &((char*)pArg2)[pArg1->p00->n10];
    }
    if (pArg2->n1C)
    {
        pArg1->p10 = &((char*)pArg2)[pArg1->p00->n18];
    }
    if (pArg2->n24)
    {
        pArg1->p18 = &((char*)pArg2)[pArg1->p00->n20];
    }
    if (pArg2->n2C)
    {
        pArg1->p20 = &((char*)pArg2)[pArg1->p00->n28];
    }
    sub_00000001434AF9A0(&((Object_14349B720_4*)(&pArg1->n40))->n00, &((char*)pArg2)[pArg1->p00->n30], pArg1->p00->n34, pArg3);
    if (sub_000000014349C000(pArg3->n00))
    {
        return;
    }
    pArg1->p50 = g_000000014349BAD0;
    pArg1->p28 = &((char*)pArg2)[pArg1->p00->n38];
    void* pLocal2 = &pArg1->n78;
    sub_00000001433D8EC0((Object_1433DE4D0*)pLocal2, 1, (unsigned short*)pArg1->p28, -1);
    pArg2->n3C > 0 || (_wassert(L"data->fRuleSourceLen > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbidata.cpp", 147), 0);
    pArg1->p30 = &((char*)pArg2)[pArg1->p00->n40];
    pArg1->n38 = (int)((unsigned long long)pArg2->n44 / 4);
    pArg1->n68 = 1;
}
