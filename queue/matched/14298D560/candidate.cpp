// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298D560;
struct Object_14298D560
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014298D560
void* sub_000000014298D560(Object_14298D560* pArg1)
{
    pArg1->n00 > 0 || (_wassert(L"Size > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x55E), 0);
    return (int*)pArg1->p08 + (pArg1->n00 - 1);
}
