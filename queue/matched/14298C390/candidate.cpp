// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C390;
struct Object_14298C390_1;
struct Object_14298C390_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14298C390* p08;                  // 0x08
};
struct Object_14298C390
{
    char _unk0x00[0x80];
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014298C390
void* sub_000000014298C390(Object_14298C390_1* pArg1, Object_14298C390* pArg2)
{
    (void)(pArg2 >= pArg1->p08 && pArg2 < &pArg1->p08[pArg1->n00] || (_wassert((const wchar_t*)L"p >= Buf.Data && p < Buf.Data + Buf.Size", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_internal.h", 485), 0));
    return (void*)(pArg2 - pArg1->p08);
}
