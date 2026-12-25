// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298C9E0;
struct Object_14298C9E0_1;
struct Object_1429B4E70;
struct Object_1429B4E70_1;
struct Object_1429C2E70;
struct Object_1429C2E70_2;
struct Object_1429AE140;
struct Object_1429AE140_1;
struct Object_1429AE140_2;
struct Object_1429AE140_3;
struct Object_1429AE140_4;
struct Object_1429AE140_5;
struct Object_1429AE140
{
    char _unk0x00[0x1A80];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x170];
    Object_1429AE140_2* p1BF8;          // 0x1BF8
    unsigned int n1C00;                 // 0x1C00
    char _unk0x1C04[0x2C];
    unsigned char n1C30;                // 0x1C30
    char _unk0x1C31[0xF];
    int n1C40;                          // 0x1C40
    int n1C44;                          // 0x1C44
    char _unk0x1C48[0x30];
    int n1C78;                          // 0x1C78
    char _unk0x1C7C[0x4];
    int n1C80;                          // 0x1C80
};
struct Object_1429AE140_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x104];
    unsigned int n114;                  // 0x114
    char _unk0x118[0x24];
    int n13C;                           // 0x13C
    char _unk0x140[0x118];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x13F];
    void* p398;                         // 0x398
};
struct Object_1429AE140_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1429AE140_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1429AE140_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1429AE140_5
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_0000000140421070(float);   // 0x0000000140421070
bool sub_000000014298C9E0(Object_14298C9E0*, Object_14298C9E0_1*);   // 0x000000014298C9E0
int sub_00000001429A0D80(float, float);   // 0x00000001429A0D80
float sub_00000001429B4E10(float, float, float, float);   // 0x00000001429B4E10
void sub_00000001429B4E70(int, Object_1429B4E70*, Object_1429B4E70_1*);   // 0x00000001429B4E70
float sub_00000001429B4F50(float, float, float);   // 0x00000001429B4F50
void sub_00000001429C2E70(Object_1429C2E70*, Object_1429C2E70_2*);   // 0x00000001429C2E70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429AE140
unsigned char sub_00000001429AE140(Object_1429AE140_5* pArg1, Object_1429AE140_3* pArg2)
{
    Object_1429AE140* pLocal1 = (Object_1429AE140*)GImGui_00000001434F0E50;
    Object_1429AE140_1* pLocal2 = (Object_1429AE140_1*)pLocal1->p1A80;
    if (pLocal1->n1C44 != pLocal2->n13C)
    {
        return 0;
    }
    Object_1429AE140_4* pLocal3 = (Object_1429AE140_4*)(&pLocal1->n1C30);
    ++pLocal1->n1C40;
    if (pLocal2->p398 == pLocal1->p1BF8)
    {
        (pLocal2->n0C | pLocal1->p1BF8->n0C) & 0x800000 || (_wassert(L"(window->Flags | g.NavWindow->Flags) & ImGuiWindowFlags_NavFlattened", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1F82), 0);
        void* pLocal4 = &pLocal2->n258;
        if (!sub_000000014298C9E0((Object_14298C9E0*)pLocal4, (Object_14298C9E0_1*)pArg2))
        {
            return 0;
        }
        sub_00000001429C2E70((Object_1429C2E70*)pArg2, (Object_1429C2E70_2*)(&pLocal2->n258));
    }
    sub_00000001429B4E70(pLocal1->n1C80, (Object_1429B4E70*)pArg2, (Object_1429B4E70_1*)(&pLocal2->n258));
    float fLocal5 = sub_00000001429B4E10(pArg2->f00, pArg2->f08, pLocal3->f00, pLocal3->f08);
    float fLocal6 = sub_00000001429B4F50(pLocal3->f04, pLocal3->f0C, 0.800000012f);
    float fLocal7 = sub_00000001429B4F50(pLocal3->f04, pLocal3->f0C, 0.200000003f);
    float fLocal8 = sub_00000001429B4F50(pArg2->f04, pArg2->f0C, 0.800000012f);
    float fLocal9 = sub_00000001429B4F50(pArg2->f04, pArg2->f0C, 0.200000003f);
    float fLocal10 = sub_00000001429B4E10(fLocal9, fLocal8, fLocal7, fLocal6);
    if (fLocal10 != 0.0f && fLocal5 != 0.0f)
    {
        fLocal5 = fLocal5 / 1000.0f + (fLocal5 > 0.0f ? 1.0f : -1.0f);
    }
    float fLocal11 = sub_0000000140421070(fLocal5);
    float fLocal12 = fLocal11 + sub_0000000140421070(fLocal10);
    float fLocal13 = pArg2->f00 + pArg2->f08 - (pLocal3->f00 + pLocal3->f08);
    float fLocal14 = pArg2->f04 + pArg2->f0C - (pLocal3->f04 + pLocal3->f0C);
    float fLocal15 = sub_0000000140421070(fLocal13);
    float fLocal16 = fLocal15 + sub_0000000140421070(fLocal14);
    float fLocal17 = 0.0f;
    float fLocal18 = 0.0f;
    float fLocal19 = 0.0f;
    int nLocal20;
    if (fLocal5 != 0.0f || fLocal10 != 0.0f)
    {
        fLocal17 = fLocal5;
        fLocal18 = fLocal10;
        fLocal19 = fLocal12;
        nLocal20 = sub_00000001429A0D80(fLocal5, fLocal10);
    }
    else
    {
        if (fLocal13 != 0.0f || fLocal14 != 0.0f)
        {
            fLocal17 = fLocal13;
            fLocal18 = fLocal14;
            fLocal19 = fLocal16;
            nLocal20 = sub_00000001429A0D80(fLocal13, fLocal14);
        }
        else
        {
            nLocal20 = pLocal2->n114 < pLocal1->n1C00 ? 0 : 1;
        }
    }
    unsigned char nLocal21 = 0;
    if (nLocal20 == pLocal1->n1C78)
    {
        if (pArg1->f10 > fLocal12)
        {
            pArg1->f10 = fLocal12;
            pArg1->f14 = fLocal16;
            return 1;
        }
        if (fLocal12 == pArg1->f10)
        {
            if (pArg1->f14 > fLocal16)
            {
                pArg1->f14 = fLocal16;
                nLocal21 = 1;
            }
            else
            {
                if (fLocal16 == pArg1->f14 && 0.0f > (pLocal1->n1C78 != 2 && pLocal1->n1C78 != 3 ? fLocal5 : fLocal10))
                {
                    nLocal21 = 1;
                }
            }
        }
    }
    if (pArg1->f10 == 3.402823466e+38f && pArg1->f18 > fLocal19 && pLocal1->n1C44 == 1 && !(pLocal1->p1BF8->n0C & 0x10000000) && ((!pLocal1->n1C78 && 0.0f > fLocal17) || (pLocal1->n1C78 == 1 && fLocal17 > 0.0f) || (pLocal1->n1C78 == 2 && 0.0f > fLocal18) || (pLocal1->n1C78 == 3 && fLocal18 > 0.0f)))
    {
        pArg1->f18 = fLocal19;
        nLocal21 = 1;
    }
    return (unsigned char)nLocal21;
}
