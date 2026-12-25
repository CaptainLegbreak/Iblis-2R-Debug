// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048DE90;
struct Object_14048DE90
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014048DE90
void sub_000000014048DE90(Object_14048DE90* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 349), 0));
    Object_14048DE90* pLocal1 = pArg1;
    (void)(pArg2 || (_wassert((wchar_t const*)L"plLeft", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 352), 0));
    (void)(pArg3 || (_wassert((wchar_t const*)L"plTop", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 353), 0));
    (void)(pArg4 || (_wassert((wchar_t const*)L"plRight", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 354), 0));
    (void)(pArg5 || (_wassert((wchar_t const*)L"plBottom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 355), 0));
    *pArg2 = pLocal1->n04;
    *pArg3 = pLocal1->n08;
    *pArg4 = pLocal1->n0C;
    *pArg5 = pLocal1->n10;
}
