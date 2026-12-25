// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C78B0;
struct Object_1429C78B0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429C78B0
void* sub_00000001429C78B0(Object_1429C78B0* pArg1, int nArg2)
{
    nArg2 >= 4 && nArg2 < pArg1->n00 || (_wassert(L"off >= 4 && off < Buf.Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_internal.h", 515), 0);
    return (char*)pArg1->p08 + nArg2;
}
