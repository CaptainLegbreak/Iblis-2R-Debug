// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14298B290;
struct Object_14298B320;
struct Object_1429AECA0_1;
struct Object_1429A6520;
struct Object_1429A6520_1;
struct Object_1429A6520_2;
struct Object_1429A6520_3;
struct Object_1429A6520_4;
struct Object_1429A6520_5;
struct Object_1429A6520_6;
struct Object_1429A6520_7;
struct Object_1429A6520_8;
struct Object_1429A6520_9;
struct Object_1429A6520_10;
struct Object_1429A6520_11;
struct Object_1429A6520_12;
struct Object_1429A6520_13;
struct Object_1429A6520_14;
struct Object_1429A6520_15;
struct Object_1429A6520_16;
struct Object_1429A6520
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    Object_1429A6520_3* p08;            // 0x08
};
struct Object_1429A6520_1
{
    void* _unk0x00[2];
};
struct Object_1429A6520_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7F];
    int n98;                            // 0x98
};
struct Object_1429A6520_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x15AC];
    float f15B8;                        // 0x15B8
    char _unk0x15BC[0x54];
    float f1610;                        // 0x1610
    char _unk0x1614[0x444];
    int n1A58;                          // 0x1A58
    char _unk0x1A5C[0x24];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x1C6];
    unsigned char n1C4E;                // 0x1C4E
    unsigned char n1C4F;                // 0x1C4F
};
struct Object_1429A6520_4
{
    void* p00;                          // 0x00
};
struct Object_1429A6520_5
{
    void* _unk0x00[2];
};
struct Object_1429A6520_6
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    char _unk0x14[0x4];
    float f18;                          // 0x18
    char _unk0x1C[0x58];
    float f74;                          // 0x74
    char _unk0x78[0xDA];
    unsigned char n152;                 // 0x152
    char _unk0x153[0x109];
    float f25C;                         // 0x25C
    char _unk0x260[0x4];
    float f264;                         // 0x264
};
struct Object_1429A6520_7
{
    void* _unk0x00[2];
};
struct Object_1429A6520_8
{
    void* _unk0x00[2];
};
struct Object_1429A6520_9
{
    void* _unk0x00[2];
};
struct Object_1429A6520_10
{
    void* _unk0x00[2];
};
struct Object_1429A6520_11
{
    void* _unk0x00[2];
};
struct Object_1429A6520_12
{
    void* _unk0x00[2];
};
struct Object_1429A6520_13
{
    void* _unk0x00[2];
};
struct Object_1429A6520_14
{
    void* p00;                          // 0x00
};
struct Object_1429A6520_15
{
    void* p00;                          // 0x00
};
struct Object_1429A6520_16
{
    void* _unk0x00[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014298B290(Object_14298B290*, float, float, float, float);   // 0x000000014298B290
void* sub_000000014298B320(Object_14298B320*);   // 0x000000014298B320
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_00000001429A1F80(void*, void*);   // 0x00000001429A1F80
void sub_00000001429A6AB0(void*, void*, void*, void*, void*, void*, int);   // 0x00000001429A6AB0
void* sub_00000001429AECA0(Object_1429AECA0_1*);   // 0x00000001429AECA0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A6520
void* sub_00000001429A6520(Object_1429A6520_15* pArg1, Object_1429A6520_2* pArg2)
{
    Object_1429A6520 tLocal1;
    tLocal1.p08 = (Object_1429A6520_3*)GImGui_00000001434F0E50;
    Object_1429A6520_1 tLocal2;
    sub_00000001429A1F80(&tLocal2, pArg2);
    if (pArg2->n0C & 0x10000000)
    {
        tLocal1.p08->p1A80 == pArg2 || (_wassert(L"g.CurrentWindow == window", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1F02), 0);
        void* pLocal3 = &tLocal1.p08->n1A58;
        Object_1429A6520_6* pLocal4 = (Object_1429A6520_6*)((Object_1429A6520_4*)sub_00000001429C2380(pLocal3, tLocal1.p08->n1A58 - 2))->p00;
        float fLocal5 = tLocal1.p08->f15B8;
        Object_1429A6520_5 tLocal6;
        sub_000000014298B320((Object_14298B320*)(&tLocal6));
        if (pLocal4->n152)
        {
            Object_1429A6520_8 tLocal7;
            *(Object_1429A6520_7*)(&tLocal6) = *(Object_1429A6520_7*)sub_000000014298B290((Object_14298B290*)(&tLocal7), -3.402823466e+38f, pLocal4->f25C, 3.402823466e+38f, pLocal4->f264);
        }
        else
        {
            Object_1429A6520_9 tLocal8;
            *(Object_1429A6520_7*)(&tLocal6) = *(Object_1429A6520_7*)sub_000000014298B290((Object_14298B290*)(&tLocal8), pLocal4->f10 + fLocal5, -3.402823466e+38f, pLocal4->f10 + pLocal4->f18 - fLocal5 - pLocal4->f74, 3.402823466e+38f);
        }
        sub_00000001429A6AB0(pArg1, &pArg2->f10, &pArg2->n18, &pArg2->n98, &tLocal2, &tLocal6, 0);
        return pArg1;
    }
    if (pArg2->n0C & 0x4000000)
    {
        Object_1429A6520_10 tLocal9;
        sub_000000014298B290((Object_14298B290*)(&tLocal9), pArg2->f10 - 1.0f, pArg2->f14 - 1.0f, pArg2->f10 + 1.0f, pArg2->f14 + 1.0f);
        sub_00000001429A6AB0(pArg1, &pArg2->f10, &pArg2->n18, &pArg2->n98, &tLocal2, &tLocal9, 0);
        return pArg1;
    }
    if (pArg2->n0C & 0x2000000)
    {
        float fLocal10 = tLocal1.p08->f1610;
        sub_00000001429AECA0((Object_1429AECA0_1*)(&tLocal1));
        Object_1429A6520_11 tLocal11;
        sub_000000014298B320((Object_14298B320*)(&tLocal11));
        if (!tLocal1.p08->n1C4E && tLocal1.p08->n1C4F && !(tLocal1.p08->n08 & 4))
        {
            Object_1429A6520_12 tLocal12;
            *(Object_1429A6520_7*)(&tLocal11) = *(Object_1429A6520_7*)sub_000000014298B290((Object_14298B290*)(&tLocal12), tLocal1.f00 - 16.0f, tLocal1.f04 - 8.0f, tLocal1.f00 + 16.0f, tLocal1.f04 + 8.0f);
        }
        else
        {
            Object_1429A6520_13 tLocal13;
            *(Object_1429A6520_7*)(&tLocal11) = *(Object_1429A6520_7*)sub_000000014298B290((Object_14298B290*)(&tLocal13), tLocal1.f00 - 16.0f, tLocal1.f04 - 8.0f, tLocal1.f00 + 24.0f * fLocal10, tLocal1.f04 + 24.0f * fLocal10);
        }
        void* pLocal14;
        sub_00000001429A6AB0(&pLocal14, &tLocal1, &pArg2->n18, &pArg2->n98, &tLocal2, &tLocal11, 0);
        if (pArg2->n98 == -1)
        {
            void* pLocal15;
            void* pLocal16;
            pLocal14 = ((Object_1429A6520_14*)sub_000000014299F9C0(&pLocal15, &tLocal1, sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 2.0f, 2.0f)))->p00;
        }
        pArg1->p00 = pLocal14;
        return pArg1;
    }
    false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1F20), 0);
    *(Object_1429A6520_16*)&pArg1->p00 = *(Object_1429A6520_16*)&*(long long*)((char*)pArg2 + 16);
    return pArg1;
}
