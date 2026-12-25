// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D0770;
struct Object_1429D0770_1;
struct Object_1429D0770_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429D0770* p08;                  // 0x08
};
struct Object_1429D0770
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

void sub_00000001429D0830(void*);   // 0x00000001429D0830
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D0770
void sub_00000001429D0770(Object_1429D0770_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1429D0770* pLocal1 = &pArg1->p08[pArg1->n00 - 1];
    (void)(!pLocal1->p28 || (_wassert((wchar_t const*)L"curr_cmd->UserCallback == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 451), 0));
    if (pLocal1->n20 != 0)
    {
        sub_00000001429D0830(pArg1);
        pLocal1 = &pArg1->p08[pArg1->n00 - 1];
    }
    pLocal1->p28 = pArg2;
    pLocal1->p30 = pArg3;
    sub_00000001429D0830(pArg1);
}
