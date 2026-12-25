// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A56C0;
struct Object_1429A56C0_1;
struct Object_1429A56C0
{
    char _unk0x00[0x1A80];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x15C0];
    unsigned char n3048;                // 0x3048
    char _unk0x3049[0x3];
    int n304C;                          // 0x304C
    void* p3050;                        // 0x3050
    unsigned char n3058;                // 0x3058
    char _unk0x3059[0xF];
    float f3068;                        // 0x3068
    unsigned char n306C;                // 0x306C
    char _unk0x306D[0x3];
    int n3070;                          // 0x3070
    int n3074;                          // 0x3074
    int n3078;                          // 0x3078
};
struct Object_1429A56C0_1
{
    char _unk0x00[0x180];
    int n180;                           // 0x180
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_00000001429C6F30(int*);   // 0x00000001429C6F30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A56C0
void sub_00000001429A56C0(int nArg1, int nArg2)
{
    Object_1429A56C0* pLocal1 = (Object_1429A56C0*)GImGui_00000001434F0E50;
    Object_1429A56C0_1* pLocal2 = (Object_1429A56C0_1*)pLocal1->p1A80;
    !pLocal1->n3048 || (_wassert(L"g.LogEnabled == false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x2519), 0);
    !pLocal1->p3050 || (_wassert(L"g.LogFile == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x251A), 0);
    sub_00000001429C6F30((int*)(&pLocal1->n3058)) || (_wassert(L"g.LogBuffer.empty()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x251B), 0);
    pLocal1->n3048 = 1;
    pLocal1->n304C = nArg1;
    pLocal1->n3070 = pLocal2->n180;
    pLocal1->n3074 = nArg2 >= 0 ? nArg2 : pLocal1->n3078;
    pLocal1->f3068 = 3.402823466e+38f;
    pLocal1->n306C = 1;
}
