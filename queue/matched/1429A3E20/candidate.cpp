// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A3E20;
struct Object_1429A3E20
{
    char _unk0x00[0x54];
    float f54;                              // 0x54
    char _unk0x58[0xC];
    float f64;                              // 0x64
    char _unk0x68[0x4];
    float f6C;                              // 0x6C
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A3E20
void sub_00000001429A3E20(Object_1429A3E20* pArg1, float fArg2, float fArg3)
{
    (void)(fArg3 >= 0.0f && 1.0f >= fArg3 || (_wassert((const wchar_t*)L"center_x_ratio >= 0.0f && center_x_ratio <= 1.0f", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1CEC), 0));
    pArg1->f64 = (float)(int)(fArg2 + pArg1->f54);
    pArg1->f6C = fArg3;
}
