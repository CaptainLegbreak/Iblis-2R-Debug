// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298BB20_1;
struct Object_142995420;
struct Object_142995420_1;
struct Object_142995420
{
    char _unk0x00[0x2A8];
    float f2A8;                         // 0x2A8
};
struct Object_142995420_1
{
    char _unk0x00[0x1928];
    float f1928;                        // 0x1928
    char _unk0x192C[0x14];
    float f1940;                        // 0x1940
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298BB20(Object_14298BB20_1*);   // 0x000000014298BB20
void* sub_000000014298C300();   // 0x000000014298C300
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142995420
void sub_0000000142995420(float fArg1)
{
    fArg1 > 0.0f || (_wassert(L"scale > 0.0f", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1999), 0);
    Object_142995420_1* pLocal1 = (Object_142995420_1*)GImGui_00000001434F0E50;
    Object_142995420* pLocal2 = (Object_142995420*)sub_000000014298C300();
    pLocal2->f2A8 = fArg1;
    float fLocal3 = sub_000000014298BB20((Object_14298BB20_1*)pLocal2);
    pLocal1->f1940 = fLocal3;
    pLocal1->f1928 = fLocal3;
}
