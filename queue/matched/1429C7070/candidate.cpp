// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C7070;
struct Object_1429C7070
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char* p08;                     // 0x08
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001429C7070
void* sub_00000001429C7070(Object_1429C7070* pArg1)
{
    (void)(pArg1->n00 > 0 || (_wassert((const wchar_t*)L"Size > 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x55D), 0));
    return &pArg1->p08[0];
}
