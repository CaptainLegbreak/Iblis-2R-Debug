// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A1D10;
struct Object_1429A1D10
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x388];
    Object_1429A1D10* p398;                 // 0x398
    Object_1429A1D10* p3A0;                 // 0x3A0
    Object_1429A1D10* p3A8;                 // 0x3A8
    Object_1429A1D10* p3B0;                 // 0x3B0
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A1D10
void sub_00000001429A1D10(Object_1429A1D10* pArg1, int nArg2, Object_1429A1D10* pArg3)
{
    pArg1->p398 = pArg3;
    pArg1->p3B0 = pArg1;
    pArg1->p3A8 = pArg1;
    pArg1->p3A0 = pArg1;
    if (pArg3 && nArg2 & 0x1000000 && !(nArg2 & 0x2000000))
        pArg1->p3A0 = pArg3->p3A0;
    if (pArg3 && !(nArg2 & 0x8000000) && nArg2 & 0x5000000)
        pArg1->p3A8 = pArg3->p3A8;
    while (pArg1->p3B0->n0C & 0x800000)
    {
        (void)(pArg1->p3B0->p398 || (_wassert((wchar_t const*)L"window->RootWindowForNav->ParentWindow != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x14F3), 0));
        pArg1->p3B0 = pArg1->p3B0->p398;
    }
}
