// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429F0C10;
struct Object_1429F0C10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void sub_00000001429F0AE0(int*, int);   // 0x00000001429F0AE0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429F0C10
void sub_00000001429F0C10(Object_1429F0C10* pArg1, int nArg2)
{
    nArg2 < pArg1->n00 << 5 || (_wassert(L"n < (Storage.Size << 5)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_internal.h", 466), 0);
    sub_00000001429F0AE0((int*)pArg1->p08, nArg2);
}
