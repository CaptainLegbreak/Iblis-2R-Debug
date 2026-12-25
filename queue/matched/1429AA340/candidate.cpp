
struct Object_1429D1620;
struct Object_1429AA340;
struct Object_1429AA340_1;
struct Object_1429AA340
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x14];
    unsigned int n48;                   // 0x48
    char _unk0x4C[0x4];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
};
struct Object_1429AA340_1
{
    int _unk0x00[5];
};

void sub_00000001429C7BA0(void*, void*);   // 0x00000001429C7BA0
void sub_00000001429D1620(Object_1429D1620*);   // 0x00000001429D1620
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429AA340
void sub_00000001429AA340(void* pArg1, Object_1429AA340* pArg2)
{
    sub_00000001429D1620((Object_1429D1620*)pArg2);
    if (!pArg2->n00)
    {
        return;
    }
    !pArg2->n20 || pArg2->p50 == (Object_1429AA340_1*)pArg2->p28 + pArg2->n20 || (_wassert(L"draw_list->VtxBuffer.Size == 0 || draw_list->_VtxWritePtr == draw_list->VtxBuffer.Data + draw_list->VtxBuffer.Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0xFA4), 0);
    !pArg2->n10 || pArg2->p58 == (short*)pArg2->p18 + pArg2->n10 || (_wassert(L"draw_list->IdxBuffer.Size == 0 || draw_list->_IdxWritePtr == draw_list->IdxBuffer.Data + draw_list->IdxBuffer.Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0xFA5), 0);
    pArg2->n30 & 4 || pArg2->n48 == pArg2->n20 || (_wassert(L"(int)draw_list->_VtxCurrentIdx == draw_list->VtxBuffer.Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0xFA7), 0);
    if (true)
    {
        (pArg2->n48 < 0x10000 && "Too many vertices in ImDrawList using 16-bit indices. Read comment above") || (_wassert(L"draw_list->_VtxCurrentIdx < (1 << 16) && \"Too many vertices in ImDrawList using 16-bit indices. Read comment above\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0xFB9), 0);
    }
    sub_00000001429C7BA0(pArg1, &pArg2);
}
