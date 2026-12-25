// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142960B50;
struct Object_142960B50_1;
struct Object_142960B50
{
    char _unk0x00[0x5C];
    int n5C;                            // 0x5C
    unsigned char n60;                  // 0x60
};
struct Object_142960B50_1
{
    int n00;                            // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142960B50
void sub_0000000142960B50(Object_142960B50* pArg1, Object_142960B50_1* pArg2, int nArg3)
{
    nArg3 == -1 || nArg3 == 1 || (_wassert(L"dir == -1 || dir == +1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1B1D), 0);
    !pArg1->n5C || (_wassert(L"tab_bar->ReorderRequestTabId == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1B1E), 0);
    pArg1->n5C = pArg2->n00;
    pArg1->n60 = *(unsigned char*)&nArg3;
}
