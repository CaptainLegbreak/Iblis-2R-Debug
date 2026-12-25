// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298B790;
struct Object_14298B790_1;
struct Object_14298B790
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14298B790_1
{
    long long _unk0x00[16];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014298B790
void* sub_000000014298B790(Object_14298B790* pArg1, int nArg2)
{
    nArg2 < pArg1->n00 || (_wassert(L"i < Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x554), 0);
    return (Object_14298B790_1*)pArg1->p08 + nArg2;
}
