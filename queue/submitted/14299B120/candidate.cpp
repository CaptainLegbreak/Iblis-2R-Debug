// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14299B120;
struct Object_14299B120
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
    char _unk0x1C[0x78];
    float f94;                          // 0x94
    float f98;                          // 0x98
    char _unk0x9C[0x3A8];
    float a444[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_00000001429A7970(float, float, float, float);   // 0x00000001429A7970
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299B120
bool sub_000000014299B120(int nArg1, unsigned char nArg2)
{
    Object_14299B120* pLocal1 = (Object_14299B120*)GImGui_00000001434F0E50;
    nArg1 >= 0 && nArg1 < 5 || (_wassert(L"button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x112F), 0);
    float fLocal2 = pLocal1->a444[nArg1];
    if (fLocal2 == 0.0f)
    {
        return true;
    }
    if (nArg2 && fLocal2 > pLocal1->f94)
    {
        int nLocal3 = sub_00000001429A7970(fLocal2 - pLocal1->f18, fLocal2, pLocal1->f94, pLocal1->f98 * 0.5f);
        if (nLocal3 > 0)
        {
            return true;
        }
    }
    return false;
}
