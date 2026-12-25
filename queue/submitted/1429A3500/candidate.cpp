// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A3500;
struct Object_1429A3500_1;
struct Object_1429A3500_2;
struct Object_1429A3500_3;
struct Object_1429A3500_3
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_1429A3500_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    void* _unk0x08[1];
};
struct Object_1429A3500_1
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
};
struct Object_1429A3500
{
    char _unk0x00[0x3A0];
    Object_1429A3500_1* p3A0;               // 0x3A0
};
struct ImGuiContext
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x7];
    unsigned char an138[1];                 // 0x138
    char _unk0x139[0x195F];
    Object_1429A3500* p1A98;                // 0x1A98
    char _unk0x1AA0[0x28];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x24];
    unsigned char n1AF0;                    // 0x1AF0
    char _unk0x1AF1[0x7];
    Object_1429A3500_3* p1AF8;              // 0x1AF8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_000000014299B3D0(void*);   // 0x000000014299B3D0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void sub_00000001429A2070(void*, void*, int);   // 0x00000001429A2070
void sub_00000001429A2340(void*);   // 0x00000001429A2340
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429A3990(void*);   // 0x00000001429A3990
void sub_00000001429A4650();   // 0x00000001429A4650
void sub_00000001429A4730(unsigned int);   // 0x00000001429A4730
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A3500
void sub_00000001429A3500()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->p1A98)
    {
        sub_00000001429A4730(pLocal1->ActiveId);
        (void)(pLocal1->p1A98 && pLocal1->p1A98->p3A0 || (_wassert((wchar_t const*)L"g.MovingWindow && g.MovingWindow->RootWindow", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0xCF0), 0));
        Object_1429A3500_1* pLocal2 = pLocal1->p1A98->p3A0;
        if (pLocal1->an138[0] && sub_000000014299B3D0(&pLocal1->n130))
        {
            Object_1429A3500_2 tLocal3;
            sub_000000014299FA20(&tLocal3, &pLocal1->n130, &pLocal1->n1AF0);
            if (pLocal2->f10 != tLocal3.f00 || pLocal2->f14 != tLocal3.f04)
            {
                sub_00000001429A3990(pLocal2);
                sub_00000001429A2070(pLocal2, &tLocal3, 1);
            }
            sub_00000001429A2340(pLocal1->p1A98);
        }
        else
        {
            sub_00000001429A4650();
            pLocal1->p1A98 = nullptr;
        }
        return;
    }
    if (pLocal1->p1AF8 && pLocal1->p1AF8->n4C == pLocal1->ActiveId)
    {
        sub_00000001429A4730(pLocal1->ActiveId);
        if (!pLocal1->an138[0])
            sub_00000001429A4650();
    }
}
