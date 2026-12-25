// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C610;
struct Object_14298C610_1;
struct Object_14298C610_1
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
    char _unk0x74[0x4];
    long long n78;                          // 0x78
};
struct Object_14298C610
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014298C610
void* sub_000000014298C610(Object_14298C610_1* pArg1, Object_14298C610* pArg2)
{
    (void)(pArg2->n10 != -1 && pArg2->n10 < pArg1->n70 || (_wassert((const wchar_t*)L"tab->NameOffset != -1 && tab->NameOffset < TabsNames.Buf.Size", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_internal.h", 0x6CB), 0));
    return (void*)((long long)pArg2->n10 + pArg1->n78);
}
