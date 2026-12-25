// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298D6F0;
struct Object_14298D6F0_1;
struct Object_14298D6F0_1
{
    char _unk0x00[0x20];
};
struct Object_14298D6F0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14298D6F0_1* p08;                // 0x08
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014298D6F0
void* sub_000000014298D6F0(Object_14298D6F0* pArg1)
{
    (void)(pArg1->n00 > 0 || (_wassert((const wchar_t*)L"Size > 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x55E), 0));
    return &pArg1->p08[pArg1->n00 - 1];
}
