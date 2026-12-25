// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298C530;
struct Object_14298D630;
struct Object_1429A4890_1;
struct Object_1429A4B20_1;
struct Object_142996C10;
struct Object_142996C10_1;
struct Object_142996C10_2;
struct Object_142996C10_3;
struct Object_142996C10_4;
struct Object_142996C10_5;
struct Object_142996C10_6;
struct Object_142996C10_7;
struct Object_142996C10_8;
struct Object_142996C10
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x10];
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    char _unk0xF8[0x8];
    float f100;                         // 0x100
    float f104;                         // 0x104
    int n108;                           // 0x108
    char _unk0x10C[0x4];
    int n110;                           // 0x110
    int n114;                           // 0x114
    int n118;                           // 0x118
    unsigned char n11C;                 // 0x11C
    char _unk0x11D[0xDB];
    unsigned char n1F8;                 // 0x1F8
};
struct Object_142996C10_1
{
    void* _unk0x00[2];
};
struct Object_142996C10_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    float f20;                          // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};
struct Object_142996C10_3
{
    long long _unk0x00[1];
};
struct Object_142996C10_4
{
    void* p00;                          // 0x00
};
struct Object_142996C10_5
{
    int _unk0x00[1];
};
struct Object_142996C10_6
{
    char _unk0x00[0x1AC8];
    int n1AC8;                          // 0x1AC8
    int n1ACC;                          // 0x1ACC
    char _unk0x1AD0[0x8];
    unsigned char n1AD8;                // 0x1AD8
    char _unk0x1AD9[0x2F];
    int n1B08;                          // 0x1B08
    unsigned char n1B0C;                // 0x1B0C
    char _unk0x1B0D[0x153B];
    unsigned char n3048;                // 0x3048
    char _unk0x3049[0x1F];
    float f3068;                        // 0x3068
};
struct Object_142996C10_7
{
    void* _unk0x00[2];
};
struct Object_142996C10_8
{
    long long _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
void* sub_000000014298C530(Object_14298C530*, void*);   // 0x000000014298C530
void* sub_000000014298D630(Object_14298D630*);   // 0x000000014298D630
bool sub_000000014298D9B0(void*);   // 0x000000014298D9B0
void* sub_00000001429A00F0(void*, void*, void*);   // 0x00000001429A00F0
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429C7790(void*);   // 0x00000001429C7790
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142996C10
void sub_0000000142996C10()
{
    Object_142996C10_6* pLocal1 = (Object_142996C10_6*)GImGui_00000001434F0E50;
    Object_142996C10* pLocal2 = (Object_142996C10*)sub_000000014298C300();
    !sub_000000014298D9B0(&pLocal2->n1F8) || (_wassert(L"!window->DC.GroupStack.empty()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1C3D), 0);
    Object_142996C10_2* pLocal3 = (Object_142996C10_2*)sub_000000014298D630((Object_14298D630*)(&pLocal2->n1F8));
    Object_142996C10_1 tLocal4;
    void* pLocal5;
    sub_000000014298B1B0(&tLocal4, &pLocal3->p00, sub_00000001429A00F0(&pLocal5, &pLocal2->pE8, &pLocal3->p00));
    *(Object_142996C10_3*)&pLocal2->pD0 = *(Object_142996C10_3*)&pLocal3->p00;
    void* pLocal6;
    *(Object_142996C10_3*)&pLocal2->pE8 = *(Object_142996C10_3*)&((Object_142996C10_4*)sub_00000001429A00F0(&pLocal6, &pLocal3->n08, &pLocal2->pE8))->p00;
    *(Object_142996C10_5*)&pLocal2->n108 = *(Object_142996C10_5*)&pLocal3->n10;
    *(Object_142996C10_5*)&pLocal2->n110 = *(Object_142996C10_5*)&pLocal3->n14;
    *(Object_142996C10_3*)&pLocal2->pF0 = *(Object_142996C10_3*)&pLocal3->p18;
    pLocal2->f100 = pLocal3->f20;
    if (pLocal1->n3048)
    {
        pLocal1->f3068 = -3.402823466e+38f;
    }
    if (!pLocal3->n29)
    {
        sub_00000001429C7790(&pLocal2->n1F8);
        return;
    }
    pLocal2->f100 = sub_00000001429A04D0(pLocal2->f104, pLocal3->f20);
    Object_142996C10_7 tLocal7;
    sub_00000001429A4890((Object_1429A4890_1*)sub_000000014298C530((Object_14298C530*)(&tLocal4), &tLocal7), -1.0f);
    sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal4), 0, 0);
    unsigned char nLocal8 = pLocal3->n24 != pLocal1->n1AC8 && pLocal1->n1ACC == pLocal1->n1AC8 && pLocal1->n1AC8 ? true : false;
    unsigned char nLocal9 = !pLocal3->n28 && pLocal1->n1B0C ? true : false;
    if (nLocal8)
    {
        pLocal2->n114 = pLocal1->n1AC8;
    }
    else
    {
        if (nLocal9)
        {
            pLocal2->n114 = pLocal1->n1B08;
        }
    }
    *(Object_142996C10_8*)(&pLocal2->n11C) = *(Object_142996C10_8*)(&tLocal4);
    if (nLocal8 && pLocal1->n1AD8)
    {
        pLocal2->n118 |= 4;
    }
    pLocal2->n118 |= 32;
    if (nLocal9 && pLocal1->n1AC8 != pLocal1->n1B08)
    {
        pLocal2->n118 |= 64;
    }
    sub_00000001429C7790(&pLocal2->n1F8);
}
