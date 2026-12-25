// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048E100;
struct Object_14048E100
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};

void sub_00000001409D17C0(int, int, int*, int*);   // 0x00000001409D17C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014048E100
void sub_000000014048E100(Object_14048E100* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 408), 0));
    (void)(pArg4 || (_wassert((wchar_t const*)L"plGameX", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 409), 0));
    (void)(pArg5 || (_wassert((wchar_t const*)L"plGameY", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 410), 0));
    Object_14048E100* pLocal1 = pArg1;
    nArg2 += pLocal1->n24;
    nArg3 += pLocal1->n28;
    sub_00000001409D17C0(nArg2, nArg3, (int*)pArg4, (int*)pArg5);
}
