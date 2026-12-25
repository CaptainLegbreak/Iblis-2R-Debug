// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048E050;
struct Object_14048E050
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014048E050
void sub_000000014048E050(Object_14048E050* pArg1, int* pArg2, int* pArg3)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 393), 0));
    Object_14048E050* pLocal1 = pArg1;
    (void)(pArg2 || (_wassert((wchar_t const*)L"plLeft", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 396), 0));
    (void)(pArg3 || (_wassert((wchar_t const*)L"plTop", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 397), 0));
    *pArg2 = pLocal1->n24;
    *pArg3 = pLocal1->n28;
}
