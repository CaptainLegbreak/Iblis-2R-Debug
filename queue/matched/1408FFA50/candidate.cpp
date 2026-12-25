// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149E90898;   // 0x0000000149E90898
void* sub_0000000140900290(void*);   // 0x0000000140900290
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001408FFA50
void* sub_00000001408FFA50()
{
    void* pLocal1 = operator new(496);
    g_0000000149E90898 = pLocal1 ? sub_0000000140900290(pLocal1) : nullptr;
    return g_0000000149E90898;
}
