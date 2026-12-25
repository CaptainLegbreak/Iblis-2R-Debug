// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D18A0;
struct Object_1429D18A0_1;
struct Object_1429D18A0_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
};
struct Object_1429D18A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429D18A0_1* p08;                // 0x08
    char _unk0x10[0x38];
    int n48;                                // 0x48
    char _unk0x4C[0x5C];
    int nA8;                                // 0xA8
};

void sub_00000001429D0830(void*);   // 0x00000001429D0830
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D18A0
void sub_00000001429D18A0(Object_1429D18A0* pArg1)
{
    pArg1->n48 = 0;
    Object_1429D18A0_1* pLocal1 = &pArg1->p08[pArg1->n00 - 1];
    (void)(pLocal1->n18 != pArg1->nA8 || (_wassert((wchar_t const*)L"curr_cmd->VtxOffset != _CmdHeader.VtxOffset", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 519), 0));
    if (pLocal1->n20 != 0)
    {
        sub_00000001429D0830(pArg1);
        return;
    }
    (void)(!pLocal1->p28 || (_wassert((wchar_t const*)L"curr_cmd->UserCallback == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 525), 0));
    pLocal1->n18 = pArg1->nA8;
}
