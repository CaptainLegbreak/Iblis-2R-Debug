// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F54040;
struct Object_140F54040
{
    void* _unk0x00[2];
};

extern char g_0000000145D885E3[];   // 0x0000000145D885E3
extern char g_000000014A89B8E0[];   // 0x000000014A89B8E0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_0000000140400720(void*);   // 0x0000000140400720
void* sub_00000001404008F0(void*);   // 0x00000001404008F0

// 0x0000000140F54040
void* sub_0000000140F54040(void* pArg1)
{
    if (sub_0000000140400720(g_000000014A89B8E0))
    {
        D2Value1414FAA90Strc(pArg1, sub_00000001404008F0(g_000000014A89B8E0));
        return pArg1;
    }
    Object_140F54040 tLocal1;
    sub_00000001403353E0(pArg1, (void const*)g_0000000145D885E3, (unsigned long long)sub_0000000140335370(&tLocal1));
    return pArg1;
}
