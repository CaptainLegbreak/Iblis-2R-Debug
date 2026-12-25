// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14295DA40;
struct Object_14295DA40_1;
struct Object_14295DA40_2;
struct Object_14295DA40
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_14295DA40_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14295DA40_2
{
    unsigned char n00;                  // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295DA40
void sub_000000014295DA40(Object_14295DA40* pArg1, int nArg2, int nArg3)
{
    nArg2 + nArg3 <= pArg1->n20 || (_wassert(L"pos + bytes_count <= BufTextLen", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xD4A), 0);
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg1->p18 + nArg2);
    unsigned long long nLocal2 = (unsigned long long)((char*)(&((char*)pArg1->p18)[nArg2]) + nArg3);
    char nLocal4;
    unsigned char nLocal3;
    while ((nLocal3 = ((Object_14295DA40_1*)nLocal2)->n00, ++nLocal2, nLocal4 = (char)nLocal3, nLocal4))
    {
        ((Object_14295DA40_2*)nLocal1)->n00 = (unsigned char)nLocal4;
        ++nLocal1;
    }
    ((Object_14295DA40_2*)nLocal1)->n00 = 0;
    if (pArg1->n2C + nArg3 >= nArg2)
    {
        pArg1->n2C -= nArg3;
    }
    else
    {
        if (pArg1->n2C >= nArg2)
        {
            pArg1->n2C = nArg2;
        }
    }
    pArg1->n34 = pArg1->n2C;
    pArg1->n30 = pArg1->n34;
    pArg1->n28 = 1;
    pArg1->n20 -= nArg3;
}
