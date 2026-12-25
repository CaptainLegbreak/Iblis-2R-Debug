// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142973420;
struct Object_142973420_1;
struct Object_142973420_1
{
    int n00;                                // 0x00
    char _unk0x04[0xB];
    unsigned char n0F;                      // 0x0F
};
struct Object_142973420
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void sub_0000000142970850(void*, int, int);   // 0x0000000142970850
bool sub_0000000142970950(void*, int, void*, int);   // 0x0000000142970950
void sub_0000000142971550(void*, void*, int, int, int);   // 0x0000000142971550
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142973420
void sub_0000000142973420(Object_142973420* pArg1, Object_142973420_1* pArg2, void* pArg3, int nArg4)
{
    sub_0000000142971550(pArg1, pArg2, 0, pArg1->n04, nArg4);
    sub_0000000142970850(pArg1, 0, pArg1->n04);
    if (nArg4 <= 0)
        return;
    if (sub_0000000142970950(pArg1, 0, pArg3, nArg4))
    {
        pArg2->n00 = nArg4;
        pArg2->n0F = 0;
        return;
    }
    (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xD34), 0));
}
