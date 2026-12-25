// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DAC40;
struct Object_1429DAC40_1;
struct Object_1429DAC40_2;
struct Object_1429DAC40_3;
struct Object_1429DAC40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1429DAC40_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1429DAC40_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    Object_1429DAC40_3 a28[1];
};
struct Object_1429DAC40_2
{
    void* _unk0x00[2];
};

void sub_00000001429DAE20(void*, int);   // 0x00000001429DAE20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DAC40
void sub_00000001429DAC40(Object_1429DAC40_1* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    do
    {
        nArg2 <= 0xFFFF && nArg3 <= 0xFFFF || (_wassert(L"width <= 0xffff && height <= 0xffff", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_rectpack.h", 266), 0);
    } while (false);
    int nLocal1 = 0;
    for (; nLocal1 < nArg5 - 1; ++nLocal1)
    {
        ((Object_1429DAC40*)pArg4)[nLocal1].p08 = &((Object_1429DAC40*)pArg4)[nLocal1 + 1];
    }
    ((Object_1429DAC40*)pArg4)[nLocal1].p08 = 0;
    pArg1->n0C = 1;
    pArg1->n10 = 0;
    pArg1->p20 = &((Object_1429DAC40*)pArg4)[0];
    pArg1->p18 = &pArg1->a28[0];
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n14 = nArg5;
    sub_00000001429DAE20(pArg1, 0);
    pArg1->a28[0].n00 = 0;
    pArg1->a28[0].n02 = 0;
    pArg1->a28[0].p08 = &pArg1->a28[1];
    pArg1->a28[1].n00 = *(unsigned short*)&nArg2;
    pArg1->a28[1].n02 = 0xFFFF;
    pArg1->a28[1].p08 = 0;
}
