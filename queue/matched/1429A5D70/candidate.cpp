// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A2530;
struct Object_1429A5D70;
struct Object_1429A5D70_1;
struct Object_1429A5D70_2;
struct Object_1429A5D70_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1429A5D70_1
{
    char _unk0x00[0x10];
    Object_1429A5D70* p10;                  // 0x10
};
struct Object_1429A5D70
{
    char _unk0x00[0x7F];
    unsigned char n7F;                      // 0x7F
};
struct ImGuiContext
{
    char _unk0x00[0x1BD8];
    int n1BD8;                              // 0x1BD8
    char _unk0x1BDC[0x68];
    int n1C44;                              // 0x1C44
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B6D0(void*, int);   // 0x000000014298B6D0
void sub_00000001429A2340(void*);   // 0x00000001429A2340
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429A2530(void*, Object_1429A2530*);   // 0x00000001429A2530
void* sub_00000001429AEF30(void*);   // 0x00000001429AEF30
void sub_00000001429C8E50(void*, int);   // 0x00000001429C8E50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A5D70
void sub_00000001429A5D70(int nArg1, unsigned char nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    (void)(nArg1 >= 0 && nArg1 < pLocal1->n1BD8 || (_wassert((wchar_t const*)L"remaining >= 0 && remaining < g.OpenPopupStack.Size", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1DF3), 0));
    void* pLocal2 = &pLocal1->n1BD8;
    Object_1429A5D70* pLocal3 = ((Object_1429A5D70_1*)sub_000000014298B6D0(pLocal2, nArg1))->p10;
    void* pLocal4 = &pLocal1->n1BD8;
    void* pLocal5 = ((Object_1429A5D70_2*)sub_000000014298B6D0(pLocal4, nArg1))->p08;
    void* pLocal6 = &pLocal1->n1BD8;
    sub_00000001429C8E50(pLocal6, nArg1);
    if (nArg2)
    {
        if (pLocal3 && !pLocal3->n7F && pLocal5)
        {
            sub_00000001429A2530(pLocal5, nullptr);
            return;
        }
        if (pLocal1->n1C44 == 0 && pLocal3)
            pLocal3 = (Object_1429A5D70*)sub_00000001429AEF30(pLocal3);
        sub_00000001429A2340(pLocal3);
    }
}
