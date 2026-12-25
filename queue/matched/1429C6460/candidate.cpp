// The code of 0x00000001429C6400 with other addresses and constants; the names are placeholders.
struct Object_1429C6460;
struct Object_1429C6460_1;
struct Object_1429C6460
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1429C6460_1
{
    char _unk0x00[0xC];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429C6460
void* sub_00000001429C6460(Object_1429C6460* pArg1)
{
    pArg1->n00 > 0 || (_wassert(L"Size > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x55E), 0);
    return (Object_1429C6460_1*)pArg1->p08 + (pArg1->n00 - 1);
}
