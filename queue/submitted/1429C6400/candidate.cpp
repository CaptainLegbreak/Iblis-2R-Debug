// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C6400;
struct Object_1429C6400_1;
struct Object_1429C6400
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1429C6400_1
{
    void* _unk0x00[6];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429C6400
void* sub_00000001429C6400(Object_1429C6400* pArg1)
{
    pArg1->n00 > 0 || (_wassert(L"Size > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x55E), 0);
    return (Object_1429C6400_1*)pArg1->p08 + (pArg1->n00 - 1);
}
