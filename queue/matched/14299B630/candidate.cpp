// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14299B630;
struct Object_14299B630_1;
struct Object_14299B630_1
{
    char _unk0x00[8];
};
struct Object_14299B630
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
    char _unk0x3C[0xF4];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x7];
    unsigned char a138[668];
    Object_14299B630_1 a3D4[11];
    char _unk0x42C[0x6];
    unsigned char a432[98];
    float a494[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014299B3D0(void*);   // 0x000000014299B3D0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299B630
void* sub_000000014299B630(void* pArg1, int nArg2, float fArg3)
{
    Object_14299B630* pLocal1 = (Object_14299B630*)GImGui_00000001434F0E50;
    nArg2 >= 0 && nArg2 < 5 || (_wassert(L"button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1188), 0);
    if (0.0f > fArg3)
    {
        fArg3 = pLocal1->f38;
    }
    if ((pLocal1->a138[nArg2] || pLocal1->a432[nArg2]) && pLocal1->a494[nArg2] >= fArg3 * fArg3 && sub_000000014299B3D0(&pLocal1->n130) && sub_000000014299B3D0(&pLocal1->a3D4[nArg2]))
    {
        sub_000000014299FA20(pArg1, &pLocal1->n130, &pLocal1->a3D4[nArg2]);
        return pArg1;
    }
    sub_00000001403D4670((Object_1403D4670*)pArg1, 0.0f, 0.0f);
    return pArg1;
}
