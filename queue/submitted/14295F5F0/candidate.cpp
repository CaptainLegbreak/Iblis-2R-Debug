// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_14298B600;
struct ImGuiContext;
struct Object_142960450;
struct Object_14298AF00;
struct Object_14298B290;
struct Object_14298BD30;
struct Object_14298BD30_2;
struct Object_14298DD50;
struct Object_14298E290;
struct Object_1429CBD90;
struct Object_1429CBD90_2;
struct Object_14295F5F0;
struct Object_14295F5F0_1;
struct Object_14295F5F0_2;
struct Object_14295F5F0_3;
struct Object_14295F5F0_4;
struct Object_14295F5F0_5;
struct Object_14295F5F0
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    char _unk0x14[0x24];
    float f38;                          // 0x38
    char _unk0x3C[0x8];
    float f44;                          // 0x44
    char _unk0x48[0x88];
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
    char _unk0xD8[0x10];
    float fE8;                          // 0xE8
    char _unk0xEC[0x1C];
    float f108;                         // 0x108
    float f10C;                         // 0x10C
    char _unk0x110[0x90];
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0xA0];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x7];
    float f250;                         // 0x250
    char _unk0x254[0x4];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x57];
    void* p2B0;                         // 0x2B0
};
struct Object_14295F5F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x1F];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x13];
    int n60;                            // 0x60
    char _unk0x64[0xC];
    unsigned char n70;                  // 0x70
};
struct Object_14295F5F0_2
{
    long long _unk0x00[2];
};
struct Object_14295F5F0_3
{
    char _unk0x00[0x15B0];
    float f15B0;                        // 0x15B0
};
struct Object_14295F5F0_4
{
    float f00;                          // 0x00
    int _unk0x04;
    void* _unk0x08[3];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
};
struct Object_14295F5F0_5
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

struct ImVector_14298B600
{
    Element_14298B600& operator[](int);   // 0x000000014298B600
    void* _unk0x00[1];
};
extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014295D130(int);   // 0x000000014295D130
float sub_000000014295EB40(float);   // 0x000000014295EB40
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void sub_0000000142960220(int);   // 0x0000000142960220
int sub_00000001429603C0(void*, int);   // 0x00000001429603C0
void* sub_0000000142960450(Object_142960450*, int);   // 0x0000000142960450
void* sub_000000014298AF00(Object_14298AF00*);   // 0x000000014298AF00
void* sub_000000014298B290(Object_14298B290*, float, float, float, float);   // 0x000000014298B290
void sub_000000014298BD30(Object_14298BD30*, Object_14298BD30_2*);   // 0x000000014298BD30
void* sub_000000014298C300();   // 0x000000014298C300
void sub_000000014298DD50(Object_14298DD50*, void*);   // 0x000000014298DD50
void sub_000000014298E290(Object_14298E290*, int);   // 0x000000014298E290
void sub_000000014298E890(void*, int);   // 0x000000014298E890
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_00000001429CBD90(Object_1429CBD90*, Object_1429CBD90_2*, int);   // 0x00000001429CBD90
void sub_00000001429CC570(void*, void*, int);   // 0x00000001429CC570
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295F5F0
void sub_000000014295F5F0(void* pArg1, int nArg2, int nArg3)
{
    Object_14295F5F0_3* pLocal1 = (Object_14295F5F0_3*)GImGui_00000001434F0E50;
    Object_14295F5F0* pLocal2 = (Object_14295F5F0*)sub_000000014298C300();
    nArg2 >= 1 || (_wassert(L"columns_count >= 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1DCF), 0);
    !pLocal2->p1A0 || (_wassert(L"window->DC.CurrentColumns == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1DD0), 0);
    int nLocal3 = sub_00000001429603C0(pArg1, nArg2);
    Object_14295F5F0_1* pLocal4 = (Object_14295F5F0_1*)sub_0000000142960450((Object_142960450*)pLocal2, nLocal3);
    pLocal4->n00 == nLocal3 || (_wassert(L"columns->ID == id", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1DD5), 0);
    pLocal4->n0C = 0;
    pLocal4->n10 = nArg2;
    pLocal4->n04 = nArg3;
    pLocal2->p1A0 = pLocal4;
    pLocal4->f24 = pLocal2->fD4;
    pLocal4->f28 = pLocal2->fE8;
    *(Object_14295F5F0_2*)(&pLocal4->n2C) = *(Object_14295F5F0_2*)(&pLocal2->n258);
    *(Object_14295F5F0_2*)(&pLocal4->n4C) = *(Object_14295F5F0_2*)(&pLocal2->n248);
    float fLocal5 = pLocal1->f15B0;
    float fLocal6 = sub_000000014295EB40(sub_000000014295ECB0(pLocal2->f38 * 0.5f, pLocal2->f44));
    float fLocal7 = pLocal2->f250 + fLocal5 - sub_000000014295ECB0(fLocal5 - pLocal2->f38, 0.0f);
    float fLocal8 = pLocal2->f250 + fLocal6;
    pLocal4->f14 = pLocal2->f108 - fLocal5 + sub_000000014295ECB0(fLocal5 - pLocal2->f38, 0.0f);
    float fLocal9 = pLocal4->f14 + 1.0f;
    float fLocal10 = sub_000000014295EC60(fLocal7, fLocal8) - pLocal2->f10;
    pLocal4->f18 = sub_000000014295ECB0(fLocal10, fLocal9);
    pLocal4->f20 = pLocal2->fD4;
    pLocal4->f1C = pLocal4->f20;
    if (pLocal4->n60 && pLocal4->n60 != nArg2 + 1)
    {
        void* pLocal11 = &pLocal4->n60;
        sub_000000014298E890(pLocal11, 0);
    }
    pLocal4->n08 = !pLocal4->n60 ? 1 : 0;
    Object_14295F5F0_4 tLocal14;
    if (!pLocal4->n60)
    {
        void* pLocal12 = &pLocal4->n60;
        sub_000000014298E290((Object_14298E290*)pLocal12, nArg2 + 1);
        int nLocal13 = 0;
        for (; nLocal13 < nArg2 + 1; ++nLocal13)
        {
            sub_000000014298AF00((Object_14298AF00*)(&tLocal14));
            tLocal14.f00 = (float)nLocal13 / (float)nArg2;
            void* pLocal15 = &pLocal4->n60;
            sub_000000014298DD50((Object_14298DD50*)pLocal15, &tLocal14);
        }
    }
    int nLocal16 = 0;
    for (; nLocal16 < nArg2; ++nLocal16)
    {
        void* pLocal17 = &pLocal4->n60;
        Object_14295F5F0_5* pLocal18 = (Object_14295F5F0_5*)&((ImVector_14298B600*)pLocal17)->operator[](nLocal16);
        float fLocal19 = (float)(int)(pLocal2->f10 + sub_000000014295D130(nLocal16) + 0.5f);
        float fLocal20 = (float)(int)(pLocal2->f10 + sub_000000014295D130(nLocal16 + 1) - 1.0f + 0.5f);
        *(Object_14295F5F0_2*)(&pLocal18->n0C) = *(Object_14295F5F0_2*)sub_000000014298B290((Object_14298B290*)(&tLocal14.n20), fLocal19, -3.402823466e+38f, fLocal20, 3.402823466e+38f);
        void* pLocal21 = &pLocal18->n0C;
        sub_000000014298BD30((Object_14298BD30*)pLocal21, (Object_14298BD30_2*)(&pLocal2->n258));
    }
    if (pLocal4->n10 > 1)
    {
        void* pLocal22 = &pLocal4->n70;
        sub_00000001429CBD90((Object_1429CBD90*)pLocal22, (Object_1429CBD90_2*)pLocal2->p2B0, pLocal4->n10 + 1);
        void* pLocal23 = &pLocal4->n70;
        sub_00000001429CC570(pLocal23, pLocal2->p2B0, 1);
        sub_0000000142960220(0);
    }
    float fLocal24 = sub_000000014295D130(pLocal4->n0C);
    float fLocal25 = sub_000000014295D130(pLocal4->n0C + 1);
    float fLocal26 = fLocal25 - fLocal24;
    sub_0000000142996380(fLocal26 * 0.649999976f);
    pLocal2->f10C = sub_000000014295ECB0(fLocal5 - pLocal2->f38, 0.0f);
    pLocal2->fD0 = (float)(int)(pLocal2->f10 + pLocal2->f108 + pLocal2->f10C);
    pLocal2->f250 = pLocal2->f10 + fLocal25 - fLocal5;
}
