// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A3EB0;
struct Object_1429A3EB0
{
    char _unk0x00[0x58];
    float f58;                              // 0x58
    char _unk0x5C[0xC];
    float f68;                              // 0x68
    char _unk0x6C[0x4];
    float f70;                              // 0x70
};

float sub_000000014298C860(void*);   // 0x000000014298C860
float sub_000000014298CED0(void*);   // 0x000000014298CED0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A3EB0
void sub_00000001429A3EB0(Object_1429A3EB0* pArg1, float fArg2, float fArg3)
{
    (void)(fArg3 >= 0.0f && 1.0f >= fArg3 || (_wassert((wchar_t const*)L"center_y_ratio >= 0.0f && center_y_ratio <= 1.0f", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1CF4), 0));
    float fLocal1 = sub_000000014298CED0(pArg1);
    float fLocal2 = fLocal1 + sub_000000014298C860(pArg1);
    fArg2 -= fLocal2;
    pArg1->f68 = (float)(int)(fArg2 + pArg1->f58);
    pArg1->f70 = fArg3;
}
